#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D43330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43330:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x94u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xA0u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1D433F2;
    goto L_1D4335B;
L_1D4335B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1D433F2;
    goto L_1D43367;
L_1D43367:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D433F2;
    goto L_1D43386;
L_1D43386:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D43388:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D433E5;
    goto L_1D4338C;
L_1D4338C:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1D433A0:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D433B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D433CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D433A0;
    goto L_1D433D9;
L_1D433D9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D433E5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1D43388;
    goto L_1D433F0;
L_1D433F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D433F2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D43402u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x94u, &f));
    esp += 8; SPILL(); return;
}

void f_1D43410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43410:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1D43543;
    goto L_1D43427;
L_1D43427:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D43543;
    goto L_1D43434;
L_1D43434:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D434F2;
    goto L_1D43452;
L_1D43452:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D434F2;
    goto L_1D43462;
L_1D43462:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1D434B1;
    goto L_1D4347B;
L_1D4347B:
    goto L_1D43480;
L_1D43480:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1D434AD;
    goto L_1D4348B;
L_1D4348B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ebx*2)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, ecx, &f);
    TS16((uint32_t)(ebp + edi*2), (uint16_t)(((uint16_t)ebx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1D43480;
    goto L_1D434AD;
L_1D434AD:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1D434B1:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1D434E3;
    goto L_1D434B5;
L_1D434B5:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*2));
    if ((!f.cf && !f.zf)) goto L_1D434D3;
    goto L_1D434C4;
L_1D434C4:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D434D1u; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D434E0;
L_1D434D3:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D434E0u; SPILL(); f_1D436A0(c); RELOAD();
L_1D434E0:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D434E3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1D43452;
    goto L_1D434F2;
L_1D434F2:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1D43537;
    goto L_1D434F6;
L_1D434F6:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_1D43524;
    goto L_1D434FC;
L_1D434FC:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*2));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43515u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1D43524:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43534u; SPILL(); f_1D436E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D43537:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1D43543:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_1D43550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43550:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebp);
    if (!f.cf) goto L_1D43683;
    goto L_1D43567;
L_1D43567:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D43683;
    goto L_1D43574;
L_1D43574:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D4362F;
    goto L_1D4358D;
L_1D4358D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1D43590:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D4362E;
    goto L_1D435A0;
L_1D435A0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0x14u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1D435EC;
    goto L_1D435BB;
L_1D435BB:
    goto L_1D435C0;
L_1D435C0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D435EC;
    goto L_1D435CB;
L_1D435CB:
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(ebx + eax*8), (uint32_t)(ebp));
    ebp = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    TS32((uint32_t)(ebx + eax*8 + 0x4u), (uint32_t)(ebp));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1D435C0;
    goto L_1D435EC;
L_1D435EC:
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_1D4361F;
    goto L_1D435F0;
L_1D435F0:
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    if ((!f.cf && !f.zf)) goto L_1D4360D;
    goto L_1D435FE;
L_1D435FE:
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4360Bu; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D4361C;
L_1D4360D:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4361Cu; SPILL(); f_1D436A0(c); RELOAD();
L_1D4361C:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D4361F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1D43590;
    goto L_1D4362E;
L_1D4362E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D4362F:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_1D43678;
    goto L_1D43633;
L_1D43633:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1D43661;
    goto L_1D43639;
L_1D43639:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43653u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D43661:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43675u; SPILL(); f_1D436E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D43678:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D43683:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1D43690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43690:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
}

void f_1D436A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D436A0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1D436C6;
    goto L_1D436B1;
L_1D436B1:
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D436C2u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D436C6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1D436A0;
}

void f_1D436E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D436E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1D43715;
    goto L_1D436F1;
L_1D436F1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43710u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D43715:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1D436E0;
}

void f_1D43730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43730:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA628u));
    esp -= 4; M32(esp) = 0x1D4373Eu; SPILL(); f_1D39250(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4374E;
    goto L_1D43745;
L_1D43745:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4374Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D4374E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D43760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43760:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D4377Eu; SPILL(); f_1D39210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA710u));
    if ((!f.cf && !f.zf)) goto L_1D43795;
    goto L_1D43792;
L_1D43792:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1D43795:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D437AE;
    goto L_1D4379B;
L_1D4379B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D437A8u; SPILL(); f_1D04190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1D437AE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1D437C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D437C0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBA710u));
    { SPILL(); f_1D39250(c); return; }
}

void f_1D437D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D437D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x94u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xA0u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1D43892;
    goto L_1D437FB;
L_1D437FB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1D43892;
    goto L_1D43807;
L_1D43807:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D43892;
    goto L_1D43826;
L_1D43826:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D43828:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D43885;
    goto L_1D4382C;
L_1D4382C:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1D43840:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D43858u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4386Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D43840;
    goto L_1D43879;
L_1D43879:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D43885:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1D43828;
    goto L_1D43890;
L_1D43890:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D43892:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D438A2u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x94u, &f));
    esp += 8; SPILL(); return;
}

void f_1D438B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D438B0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D43948;
    goto L_1D438C0;
L_1D438C0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D43948;
    goto L_1D438C9;
L_1D438C9:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D43941;
    goto L_1D438D5;
L_1D438D5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_1D438E0;
L_1D438E0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D4393F;
    goto L_1D438EC;
L_1D438EC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebp + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D43933;
    goto L_1D43907;
L_1D43907:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D43933;
    goto L_1D43912;
L_1D43912:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS16((uint32_t)(edx + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1D43907;
    goto L_1D43933;
L_1D43933:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_1D438E0;
    goto L_1D4393F;
L_1D4393F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D43941:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1D43948:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1D43950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43950:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43975u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43980:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D439A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D439B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D439B0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D439D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D439E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D439E0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43A05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43A10:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43A35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43A40:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43A65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43A70:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43A95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43AA0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43AC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43AD0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1D43B67;
    goto L_1D43AE3;
L_1D43AE3:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D43B67;
    goto L_1D43AEC;
L_1D43AEC:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    if (f.cf) goto L_1D43AFF;
    goto L_1D43AFB;
L_1D43AFB:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_1D43AFF:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1D43B5F;
    goto L_1D43B0B;
L_1D43B0B:
    ecx = (uint32_t)((uint32_t)(edx*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    goto L_1D43B24;
L_1D43B20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D43B24:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D43B5E;
    goto L_1D43B29;
L_1D43B29:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43B48u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x24u)), &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(ebp, eax, &f);
    if (f.cf) goto L_1D43B20;
    goto L_1D43B5E;
L_1D43B5E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D43B5F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1D43B67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1D43B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43B70:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1D43CA3;
    goto L_1D43B87;
L_1D43B87:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D43CA3;
    goto L_1D43B94;
L_1D43B94:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D43C52;
    goto L_1D43BB2;
L_1D43BB2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D43C52;
    goto L_1D43BC2;
L_1D43BC2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1D43C11;
    goto L_1D43BDB;
L_1D43BDB:
    goto L_1D43BE0;
L_1D43BE0:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1D43C0D;
    goto L_1D43BEB;
L_1D43BEB:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ebx*2)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, ecx, &f);
    TS16((uint32_t)(ebp + edi*2), (uint16_t)(((uint16_t)ebx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1D43BE0;
    goto L_1D43C0D;
L_1D43C0D:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1D43C11:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1D43C43;
    goto L_1D43C15;
L_1D43C15:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*2));
    if ((!f.cf && !f.zf)) goto L_1D43C33;
    goto L_1D43C24;
L_1D43C24:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43C31u; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D43C40;
L_1D43C33:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43C40u; SPILL(); f_1D43E00(c); RELOAD();
L_1D43C40:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D43C43:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1D43BB2;
    goto L_1D43C52;
L_1D43C52:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1D43C97;
    goto L_1D43C56;
L_1D43C56:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_1D43C84;
    goto L_1D43C5C;
L_1D43C5C:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*2));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43C75u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1D43C84:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43C94u; SPILL(); f_1D43E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D43C97:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1D43CA3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_1D43CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43CB0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebp);
    if (!f.cf) goto L_1D43DE3;
    goto L_1D43CC7;
L_1D43CC7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D43DE3;
    goto L_1D43CD4;
L_1D43CD4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D43D8F;
    goto L_1D43CED;
L_1D43CED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1D43CF0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D43D8E;
    goto L_1D43D00;
L_1D43D00:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0x14u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1D43D4C;
    goto L_1D43D1B;
L_1D43D1B:
    goto L_1D43D20;
L_1D43D20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D43D4C;
    goto L_1D43D2B;
L_1D43D2B:
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(ebx + eax*8), (uint32_t)(ebp));
    ebp = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    TS32((uint32_t)(ebx + eax*8 + 0x4u), (uint32_t)(ebp));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1D43D20;
    goto L_1D43D4C;
L_1D43D4C:
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_1D43D7F;
    goto L_1D43D50;
L_1D43D50:
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    if ((!f.cf && !f.zf)) goto L_1D43D6D;
    goto L_1D43D5E;
L_1D43D5E:
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43D6Bu; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D43D7C;
L_1D43D6D:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43D7Cu; SPILL(); f_1D43E00(c); RELOAD();
L_1D43D7C:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D43D7F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1D43CF0;
    goto L_1D43D8E;
L_1D43D8E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D43D8F:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_1D43DD8;
    goto L_1D43D93;
L_1D43D93:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1D43DC1;
    goto L_1D43D99;
L_1D43D99:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43DB3u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D43DC1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43DD5u; SPILL(); f_1D43E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D43DD8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D43DE3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1D43DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43DF0:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
}

void f_1D43E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43E00:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1D43E26;
    goto L_1D43E11;
L_1D43E11:
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43E22u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D43E26:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1D43E00;
}

void f_1D43E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43E40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1D43E75;
    goto L_1D43E51;
L_1D43E51:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43E70u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D43E75:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1D43E40;
}

void f_1D43E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43E90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA710u));
    esp -= 4; M32(esp) = 0x1D43E9Eu; SPILL(); f_1D39250(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D43EAE;
    goto L_1D43EA5;
L_1D43EA5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43EABu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D43EAE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D43EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43EC0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D43EDEu; SPILL(); f_1D39210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA7F8u));
    if ((!f.cf && !f.zf)) goto L_1D43EF3;
    goto L_1D43EF0;
L_1D43EF0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1D43EF3:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D43F0C;
    goto L_1D43EF9;
L_1D43EF9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43F06u; SPILL(); f_1D04190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1D43F0C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1D43F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43F20:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBA7F8u));
    { SPILL(); f_1D39250(c); return; }
}

void f_1D43F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43F30:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1D43FE2;
    goto L_1D43F47;
L_1D43F47:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1D43FE2;
    goto L_1D43F53;
L_1D43F53:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D43FE2;
    goto L_1D43F72;
L_1D43F72:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D43F74:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D43FD5;
    goto L_1D43F78;
L_1D43F78:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    goto L_1D43F90;
L_1D43F90:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D43FA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D43FBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x60u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D43F90;
    goto L_1D43FC9;
L_1D43FC9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1D43FD5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1D43F74;
    goto L_1D43FE0;
L_1D43FE0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D43FE2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 8; SPILL(); return;
}

void f_1D43FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43FF0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D440A5;
    goto L_1D44001;
L_1D44001:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D440A5;
    goto L_1D4400E;
L_1D4400E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(~eax);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D4409D;
    goto L_1D4402A;
L_1D4402A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1D44030:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D4409B;
    goto L_1D4403C;
L_1D4403C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x14u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D4408F;
    goto L_1D44057;
L_1D44057:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D4408F;
    goto L_1D44062;
L_1D44062:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(esp + 0x2Cu))), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(esp + 0x10u))), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1D44057;
    goto L_1D4408F;
L_1D4408F:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_1D44030;
    goto L_1D4409B;
L_1D4409B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D4409D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_1D440A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_1D440B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D440B0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D440D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D440E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D440E0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4410Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44110:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4413Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44140:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4416Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44170:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D44197u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D441A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D441A0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D441CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D441D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D441D0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D441FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44200:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4422Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44230:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ebp, eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1D442E3;
    goto L_1D44242;
L_1D44242:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D442E3;
    goto L_1D4424F;
L_1D4424F:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1D44263;
    goto L_1D4425B;
L_1D4425B:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    goto L_1D44269;
L_1D44263:
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1D44269:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_1D442DA;
    goto L_1D4427A;
L_1D4427A:
    eax = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D44290:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D442D9;
    goto L_1D44295;
L_1D44295:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + ebp*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D442BE;
    goto L_1D442A5;
L_1D442A5:
    edx = (uint32_t)(ebx);
L_1D442A7:
    ebp = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D442A7;
    goto L_1D442B6;
L_1D442B6:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1D442BE:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    if (f.cf) goto L_1D44290;
    goto L_1D442D9;
L_1D442D9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D442DA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1D442E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1D442F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D442F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ebp, eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    if (!f.cf) goto L_1D443DA;
    goto L_1D44308;
L_1D44308:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D443DA;
    goto L_1D44315;
L_1D44315:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1D44329;
    goto L_1D44321;
L_1D44321:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    goto L_1D4432F;
L_1D44329:
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
L_1D4432F:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_1D443CF;
    goto L_1D44344;
L_1D44344:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(edx*8));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x6u, &f));
L_1D44357:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D443CE;
    goto L_1D4435C;
L_1D4435C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(edx + ebp*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x14u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D443B3;
    goto L_1D4436C;
L_1D4436C:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(edi);
L_1D44370:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFC0u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xAu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebp), &f));
    ebp = (uint32_t)(TL16((uint32_t)(eax)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp & (uint32_t)0xFFFFFFC0u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFC0u), &f));
    ebp = (uint32_t)(shl32(ebp, (uint8_t)0x14u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebp), &f));
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFEu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebp), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D44370;
    goto L_1D443A7;
L_1D443A7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1D443B3:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x14u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if (f.cf) goto L_1D44357;
    goto L_1D443CE;
L_1D443CE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D443CF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D443DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1D443F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D443F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_1D4452A;
    goto L_1D44407;
L_1D44407:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1D4452A;
    goto L_1D44414;
L_1D44414:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D444D5;
    goto L_1D4442D;
L_1D4442D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1D44430:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1D444D4;
    goto L_1D44440;
L_1D44440:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1D44491;
    goto L_1D4445B;
L_1D4445B:
    goto L_1D44460;
L_1D44460:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1D44491;
    goto L_1D4446B;
L_1D4446B:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(esp + 0x30u))), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    TS16((uint32_t)(ebp + ecx*2), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.cf) goto L_1D44460;
    goto L_1D44491;
L_1D44491:
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_1D444C5;
    goto L_1D44495;
L_1D44495:
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, eax, &f);
    ecx = (uint32_t)((uint32_t)(ebp + ecx*2));
    if ((!f.cf && !f.zf)) goto L_1D444B3;
    goto L_1D444A4;
L_1D444A4:
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D444B1u; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D444C2;
L_1D444B3:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D444C2u; SPILL(); f_1D43E00(c); RELOAD();
L_1D444C2:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D444C5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1D44430;
    goto L_1D444D4;
L_1D444D4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D444D5:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_1D4451F;
    goto L_1D444D9;
L_1D444D9:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1D44508;
    goto L_1D444DF;
L_1D444DF:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*2));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D444FAu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 32; SPILL(); return;
L_1D44508:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4451Cu; SPILL(); f_1D43E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D4451F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 32; SPILL(); return;
L_1D4452A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 32; SPILL(); return;
}

void f_1D44540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44540:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1D44670;
    goto L_1D44557;
L_1D44557:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D44670;
    goto L_1D44564;
L_1D44564:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D4461D;
    goto L_1D44582;
L_1D44582:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D4461D;
    goto L_1D44592;
L_1D44592:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1D445DA;
    goto L_1D445AB;
L_1D445AB:
    goto L_1D445B0;
L_1D445B0:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1D445D6;
    goto L_1D445BB;
L_1D445BB:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    TS32((uint32_t)(ebp + edi*4), (uint32_t)(ebx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1D445B0;
    goto L_1D445D6;
L_1D445D6:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1D445DA:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1D4460E;
    goto L_1D445DE;
L_1D445DE:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*4));
    if ((!f.cf && !f.zf)) goto L_1D445FE;
    goto L_1D445ED;
L_1D445ED:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D445FCu; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D4460B;
L_1D445FE:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4460Bu; SPILL(); f_1D44860(c); RELOAD();
L_1D4460B:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D4460E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1D44582;
    goto L_1D4461D;
L_1D4461D:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1D44664;
    goto L_1D44621;
L_1D44621:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_1D44651;
    goto L_1D44627;
L_1D44627:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44642u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D44651:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44661u; SPILL(); f_1D448A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D44664:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D44670:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1D44680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44680:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1D44844;
    goto L_1D44697;
L_1D44697:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D44844;
    goto L_1D446A4;
L_1D446A4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D447EA;
    goto L_1D446B8;
L_1D446B8:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D446C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebx + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D447E8;
    goto L_1D446D0;
L_1D446D0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x14u)), &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1D447A0;
    goto L_1D446EF;
L_1D446EF:
L_1D446F0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(esi + eax));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1D447A0;
    goto L_1D44700;
L_1D44700:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(ebp);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)((uint32_t)(edi + edx*8));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    TS16((uint32_t)(edx + 0x2u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    TS16((uint32_t)(edx + 0x4u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Eu, &f));
    eax = (uint32_t)(edi);
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(esi, ebp, &f);
    TS16((uint32_t)(edx + 0x6u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.cf) goto L_1D446F0;
    goto L_1D447A0;
L_1D447A0:
    (void)sub32(esi, ebp, &f);
    if (!f.cf) goto L_1D447D9;
    goto L_1D447A4;
L_1D447A4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(ebp);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)(sub32(ebp, esi, &f));
    (void)sub32(ebp, esi, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    if ((!f.cf && !f.zf)) goto L_1D447C7;
    goto L_1D447B6;
L_1D447B6:
    edx = (uint32_t)((uint32_t)(ebp + ebp));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + esi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D447C5u; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D447D6;
L_1D447C7:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D447D6u; SPILL(); f_1D43E00(c); RELOAD();
L_1D447D6:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D447D9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_1D446C0;
    goto L_1D447E8;
L_1D447E8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1D447EA:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_1D4483A;
    goto L_1D447EE;
L_1D447EE:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    (void)sub32(ecx, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_1D4481F;
    goto L_1D447F4;
L_1D447F4:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44812u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D4481F:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44837u; SPILL(); f_1D43E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D4483A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D44844:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1D44850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44850:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
}

void f_1D44860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44860:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1D44888;
    goto L_1D44871;
L_1D44871:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44884u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D44888:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1D44860;
}

void f_1D448A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D448A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1D448D7;
    goto L_1D448B1;
L_1D448B1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D448D2u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D448D7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1D448A0;
}

void f_1D448F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D448F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA7F8u));
    esp -= 4; M32(esp) = 0x1D448FEu; SPILL(); f_1D39250(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4490E;
    goto L_1D44905;
L_1D44905:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4490Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D4490E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D44920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44920:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D4493Eu; SPILL(); f_1D39210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA8E0u));
    if ((!f.cf && !f.zf)) goto L_1D44953;
    goto L_1D44950;
L_1D44950:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1D44953:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D4496C;
    goto L_1D44959;
L_1D44959:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44966u; SPILL(); f_1D04190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1D4496C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1D44980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44980:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBA8E0u));
    { SPILL(); f_1D39250(c); return; }
}

void f_1D44990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44990:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1D44A42;
    goto L_1D449A7;
L_1D449A7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1D44A42;
    goto L_1D449B3;
L_1D449B3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D44A42;
    goto L_1D449D2;
L_1D449D2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D449D4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D44A35;
    goto L_1D449D8;
L_1D449D8:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    goto L_1D449F0;
L_1D449F0:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D44A08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D44A1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x60u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D449F0;
    goto L_1D44A29;
L_1D44A29:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1D44A35:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1D449D4;
    goto L_1D44A40;
L_1D44A40:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D44A42:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 8; SPILL(); return;
}

void f_1D44A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44A50:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D44B01;
    goto L_1D44A61;
L_1D44A61:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D44B01;
    goto L_1D44A6E;
L_1D44A6E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(~eax);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D44AF9;
    goto L_1D44A8B;
L_1D44A8B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D44A90:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D44AF7;
    goto L_1D44A9C;
L_1D44A9C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x14u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D44AEB;
    goto L_1D44AB7;
L_1D44AB7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D44AEB;
    goto L_1D44AC2;
L_1D44AC2:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + ebx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(esp + 0x10u))), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1D44AB7;
    goto L_1D44AEB;
L_1D44AEB:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_1D44A90;
    goto L_1D44AF7;
L_1D44AF7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D44AF9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1D44B01:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1D44B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44B10:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D44B35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44B40:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D44B65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44B70:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D44B95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44BA0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D44BC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44BD0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D44BF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44C00:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D44C25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44C30:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D44C55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44C60:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D44C85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D44C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44C90:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ebp, eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1D44D43;
    goto L_1D44CA2;
L_1D44CA2:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D44D43;
    goto L_1D44CAF;
L_1D44CAF:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1D44CC3;
    goto L_1D44CBB;
L_1D44CBB:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    goto L_1D44CC9;
L_1D44CC3:
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1D44CC9:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_1D44D3A;
    goto L_1D44CDA;
L_1D44CDA:
    eax = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D44CF0:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D44D39;
    goto L_1D44CF5;
L_1D44CF5:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + ebp*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D44D1E;
    goto L_1D44D05;
L_1D44D05:
    edx = (uint32_t)(ebx);
L_1D44D07:
    ebp = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D44D07;
    goto L_1D44D16;
L_1D44D16:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1D44D1E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    if (f.cf) goto L_1D44CF0;
    goto L_1D44D39;
L_1D44D39:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D44D3A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1D44D43:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1D44D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44D50:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_1D44E89;
    goto L_1D44D67;
L_1D44D67:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1D44E89;
    goto L_1D44D74;
L_1D44D74:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D44E32;
    goto L_1D44D88;
L_1D44D88:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D44D90:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ebp));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1D44E30;
    goto L_1D44DA0;
L_1D44DA0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)((uint32_t)(ecx + edx*4));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D44DF0;
    goto L_1D44DBB;
L_1D44DBB:
    goto L_1D44DC0;
L_1D44DC0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1D44DF0;
    goto L_1D44DCC;
L_1D44DCC:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebp; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    TS8((uint32_t)(ecx + ebx), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.cf) goto L_1D44DC0;
    goto L_1D44DF0;
L_1D44DF0:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1D44E21;
    goto L_1D44DF4;
L_1D44DF4:
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebp; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(esp + 0x2Cu)), &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_1D44E0F;
    goto L_1D44E03;
L_1D44E03:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44E0Du; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D44E1E;
L_1D44E0F:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44E1Eu; SPILL(); f_1D44FF0(c); RELOAD();
L_1D44E1E:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D44E21:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    (void)sub32(ebp, ecx, &f);
    if (f.cf) goto L_1D44D90;
    goto L_1D44E30;
L_1D44E30:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D44E32:
    (void)sub32(ebp, ecx, &f);
    if (!f.cf) goto L_1D44E7F;
    goto L_1D44E36;
L_1D44E36:
    ecx = (uint32_t)(sub32(ecx, ebp, &f));
    (void)sub32(ecx, ebp, &f);
    if ((!f.cf && !f.zf)) goto L_1D44E64;
    goto L_1D44E3C;
L_1D44E3C:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebp; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44E57u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1D44E64:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44E7Cu; SPILL(); f_1D45030(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D44E7F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1D44E89:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_1D44EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44EA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1D44FD0;
    goto L_1D44EB7;
L_1D44EB7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D44FD0;
    goto L_1D44EC4;
L_1D44EC4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D44F7D;
    goto L_1D44EE2;
L_1D44EE2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D44F7D;
    goto L_1D44EF2;
L_1D44EF2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1D44F3A;
    goto L_1D44F0B;
L_1D44F0B:
    goto L_1D44F10;
L_1D44F10:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1D44F36;
    goto L_1D44F1B;
L_1D44F1B:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    TS32((uint32_t)(ebp + edi*4), (uint32_t)(ebx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1D44F10;
    goto L_1D44F36;
L_1D44F36:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1D44F3A:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1D44F6E;
    goto L_1D44F3E;
L_1D44F3E:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*4));
    if ((!f.cf && !f.zf)) goto L_1D44F5E;
    goto L_1D44F4D;
L_1D44F4D:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44F5Cu; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D44F6B;
L_1D44F5E:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44F6Bu; SPILL(); f_1D44860(c); RELOAD();
L_1D44F6B:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D44F6E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1D44EE2;
    goto L_1D44F7D;
L_1D44F7D:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1D44FC4;
    goto L_1D44F81;
L_1D44F81:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_1D44FB1;
    goto L_1D44F87;
L_1D44F87:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44FA2u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D44FB1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D44FC1u; SPILL(); f_1D448A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D44FC4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D44FD0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1D44FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44FE0:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1D44FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D44FF0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1D45013;
    goto L_1D45001;
L_1D45001:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4500Fu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D45013:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1D44FF0;
}

void f_1D45030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45030:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1D45062;
    goto L_1D45041;
L_1D45041:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4505Du; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D45062:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1D45030;
}

void f_1D45080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45080:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA8E0u));
    esp -= 4; M32(esp) = 0x1D4508Eu; SPILL(); f_1D39250(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4509E;
    goto L_1D45095;
L_1D45095:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4509Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D4509E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D450B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D450B0:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D718A8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D450E3u; SPILL(); f_1D454E0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(0x1D79878u)));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    ebx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(0x1D79874u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA9C8u));
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(esi + 0x9u), (uint8_t)(((uint8_t)ebx)));
    fpush(c, (double)MF32((uint32_t)(0x1D79870u)));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D4511Eu; SPILL(); f_1D389E0(c); RELOAD();
    TS8((uint32_t)(esi + 0xAu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0xDu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 8; SPILL(); return;
}

void f_1D45150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45150:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBA9C8u));
    { SPILL(); f_1D45500(c); return; }
}

void f_1D45160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45160:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D798D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D45173u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4518B;
    goto L_1D4517A;
L_1D4517A:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0x8u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4518B:
    { uint32_t v_ = 0x1D7989Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45196u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D451AE;
    goto L_1D4519D;
L_1D4519D:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0x9u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D451AE:
    { uint32_t v_ = 0x1DBAA70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D451B9u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D451E1;
    goto L_1D451C0;
L_1D451C0:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    if (f.zf) goto L_1D451D5;
    goto L_1D451C6;
L_1D451C6:
    esp -= 4; M32(esp) = 0x1D451CBu; SPILL(); f_1D389E0(c); RELOAD();
    TS8((uint32_t)(edi + 0xAu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D451D5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS8((uint32_t)(edi + 0xAu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D451E1:
    { uint32_t v_ = 0x1DBAA60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D451ECu; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D45204;
    goto L_1D451F3;
L_1D451F3:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0xCu), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D45204:
    { uint32_t v_ = 0x1DBAA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4520Fu; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D45224;
    goto L_1D45216;
L_1D45216:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(edi + 0xDu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D45224:
    { uint32_t v_ = 0x1DBAA40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4522Fu; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D45247;
    goto L_1D45236;
L_1D45236:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0xBu), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D45247:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D45254u; SPILL(); f_1D389A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D45260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45260:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D798D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D45273u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4528B;
    goto L_1D4527A;
L_1D4527A:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4528B:
    { uint32_t v_ = 0x1D7989Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45296u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D452AE;
    goto L_1D4529D;
L_1D4529D:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x9u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D452AE:
    { uint32_t v_ = 0x1DBAA70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D452B9u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D452D1;
    goto L_1D452C0;
L_1D452C0:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0xAu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D452D1:
    { uint32_t v_ = 0x1DBAA60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D452DCu; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D452F4;
    goto L_1D452E3;
L_1D452E3:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D452F4:
    { uint32_t v_ = 0x1DBAA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D452FFu; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D45317;
    goto L_1D45306;
L_1D45306:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0xDu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D45317:
    { uint32_t v_ = 0x1DBAA40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45322u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4533A;
    goto L_1D45329;
L_1D45329:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0xBu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4533A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D45349u; SPILL(); f_1D389A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D45350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45350:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1D798C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D45363u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D45385;
    goto L_1D4536A;
L_1D4536A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D45385:
    { uint32_t v_ = 0x1D798BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45390u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D453B2;
    goto L_1D45397;
L_1D45397:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D453B2:
    { uint32_t v_ = 0x1D798B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D453BDu; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D453DF;
    goto L_1D453C4;
L_1D453C4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D453DF:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D453EFu; SPILL(); f_1D389C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D45400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45400:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1D798C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D45413u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D45437;
    goto L_1D4541A;
L_1D4541A:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    esp -= 4; M32(esp) = 0x1D45422u; SPILL(); f_1D625D0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D45437:
    { uint32_t v_ = 0x1D798BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45442u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D45466;
    goto L_1D45449;
L_1D45449:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    esp -= 4; M32(esp) = 0x1D45451u; SPILL(); f_1D625D0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D45466:
    { uint32_t v_ = 0x1D798B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45471u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D45495;
    goto L_1D45478;
L_1D45478:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    esp -= 4; M32(esp) = 0x1D45480u; SPILL(); f_1D625D0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D45495:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D454A2u; SPILL(); f_1D389D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D454B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D454B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA9C8u));
    esp -= 4; M32(esp) = 0x1D454BEu; SPILL(); f_1D45500(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D454CE;
    goto L_1D454C5;
L_1D454C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D454CBu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D454CE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D454E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D454E0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D454EDu; SPILL(); f_1D49E00(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBAA78u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D45500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45500:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBAA78u));
    { SPILL(); f_1D49E20(c); return; }
}

void f_1D45510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45510:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4552Bu; SPILL(); f_1D38FE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 20; SPILL(); return;
}

void f_1D45540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45540:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBAA78u));
    esp -= 4; M32(esp) = 0x1D4554Eu; SPILL(); f_1D49E20(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4555E;
    goto L_1D45555;
L_1D45555:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4555Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D4555E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D45570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45570:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax + 0x1u))) << 8);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)((uint32_t)0x1u);
    ebp = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebp));
    edi = (uint32_t)((uint32_t)0xFFFFFFF0u);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_1D455B0:
    (void)sub32(ebp, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D455C4;
    goto L_1D455B5;
L_1D455B5:
    ebx = (uint32_t)(TL8((uint32_t)(esi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_1D455E8;
L_1D455C4:
    if ((f.zf || f.sf != f.of)) goto L_1D455D5;
    goto L_1D455C6;
L_1D455C6:
    ebx = (uint32_t)(TL8((uint32_t)(esi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_1D455E8;
L_1D455D5:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_1D455E8:
    ecx = (uint32_t)((uint32_t)(edx + esi));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D45600;
    goto L_1D455F0;
L_1D455F0:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x23u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_1D45628;
L_1D45600:
    if ((f.zf || f.sf != f.of)) goto L_1D45613;
    goto L_1D45602;
L_1D45602:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x3u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_1D45628;
L_1D45613:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_1D45628:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D45643;
    goto L_1D45633;
L_1D45633:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x26u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_1D4566B;
L_1D45643:
    if ((f.zf || f.sf != f.of)) goto L_1D45656;
    goto L_1D45645;
L_1D45645:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x6u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_1D4566B;
L_1D45656:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_1D4566B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D45686;
    goto L_1D45676;
L_1D45676:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x29u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_1D456AE;
L_1D45686:
    if ((f.zf || f.sf != f.of)) goto L_1D45699;
    goto L_1D45688;
L_1D45688:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x9u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_1D456AE;
L_1D45699:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_1D456AE:
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1D455B0;
    goto L_1D456C0;
L_1D456C0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D456D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D456D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    goto L_1D45718;
L_1D45714:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_1D45718:
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ebp = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    edx = (uint32_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    ebx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1D4574C;
    goto L_1D4574A;
L_1D4574A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1D4574C:
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ebp = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    ebx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1D45792;
    goto L_1D45790;
L_1D45790:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1D45792:
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)((uint32_t)(ecx + eax));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    ebp = (uint32_t)(edx);
    edx = (uint32_t)(((uint8_t)ebx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1D457DC;
    goto L_1D457DA;
L_1D457DA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1D457DC:
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)((uint32_t)(ecx + eax));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x80u, &f);
    ecx = (uint32_t)(((uint8_t)ebx));
    ebp = (uint32_t)(edx);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1D45825;
    goto L_1D45823;
L_1D45823:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1D45825:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1D45714;
    goto L_1D4584D;
L_1D4584D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 12; SPILL(); return;
}

void f_1D45860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45860:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1D79928u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_1D4587F:
    fpush(c, (double)MF32((uint32_t)(ebx + edx*4)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    M16((uint32_t)(esp + 0x18u)) = c->fpu_cw;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + ST(1);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x18u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    ebp = (uint32_t)(ecx);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1D458D1;
    goto L_1D458CF;
L_1D458CF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1D458D1:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(edi + esi*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + esi*4)) | eax), &f)));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1D4587F;
    goto L_1D458EA;
L_1D458EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D45900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45900:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1D45910:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    TS8((uint32_t)(edx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    if ((f.sf != f.of)) goto L_1D45910;
    goto L_1D4593B;
L_1D4593B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D45940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45940:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
L_1D45959:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebp = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, (uint32_t)0x8u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(ebp);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    edx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x3u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0x3u));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x5u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFDu));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1D45959;
    goto L_1D45B05;
L_1D45B05:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D45B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45B10:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), ((uint8_t)eax), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(((uint8_t)edx));
    if ((f.cf || f.zf)) goto L_1D45BFC;
    goto L_1D45B2F;
L_1D45B2F:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)((uint32_t)(eax + edx*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + esi*4));
    edi = (uint32_t)((uint32_t)(eax + edx*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edi = (uint32_t)((uint32_t)(edx + esi*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2 + 0x3u));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)((uint32_t)(edx + esi*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x6u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)((uint32_t)(esi + edx*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0x7u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D45BFC:
    edx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(edx + esi*4 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(eax + edx*2 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edx + esi*2 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + edx*4 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x5u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x6u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x7u), (uint8_t)((uint8_t)0xFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D45C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45C80:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    ST(1) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D45D43;
    goto L_1D45CC5;
L_1D45CC5:
    fpush(c, MF64((uint32_t)(0x1DBAAB0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1DBAAA8u)));
    ST(2) = ST(2) / ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(0x1D78020u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, MF64((uint32_t)(0x1D79A30u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(0x1D79A28u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, MF64((uint32_t)(0x1DBAAA0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(6);
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    esp += 12; SPILL(); return;
L_1D45D43:
    fpush(c, MF64((uint32_t)(0x1DBAAA0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1D79A30u)));
    ST(2) = ST(2) / ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(0x1D78020u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, MF64((uint32_t)(0x1D79A28u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    esp += 12; SPILL(); return;
}

void f_1D45DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45DA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45DDCu; SPILL(); f_1D4B9E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fcompare(c, ST(0), (double)MF32((uint32_t)(esp + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D45DF8;
    goto L_1D45DF0;
L_1D45DF0:
    fpush(c, (double)MF32((uint32_t)(0x1D76520u)));
    goto L_1D45E1C;
L_1D45DF8:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Au));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45E19u; SPILL(); f_1D4B9E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1D45E1C:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D45E3D;
    goto L_1D45E31;
L_1D45E31:
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1D45E47;
L_1D45E3D:
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x12u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1D45E47:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D45E4Fu; SPILL(); f_1D45570(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1D45E5Fu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    esp += 12; SPILL(); return;
}

void f_1D45E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45E70:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45EACu; SPILL(); f_1D4B900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fcompare(c, ST(0), (double)MF32((uint32_t)(esp + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D45EC8;
    goto L_1D45EC0;
L_1D45EC0:
    fpush(c, (double)MF32((uint32_t)(0x1D76520u)));
    goto L_1D45EEC;
L_1D45EC8:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Au));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45EE9u; SPILL(); f_1D4B900(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1D45EEC:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D45F0D;
    goto L_1D45F01;
L_1D45F01:
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1D45F17;
L_1D45F0D:
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x12u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1D45F17:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D45F1Fu; SPILL(); f_1D45570(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1D45F2Fu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    esp += 12; SPILL(); return;
}

void f_1D45F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D45F40:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D45F63u; SPILL(); f_1D45B10(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(esp + 0x9u)), &f);
    if (!f.zf) goto L_1D45F98;
    goto L_1D45F6D;
L_1D45F6D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D45F92u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 12; SPILL(); return;
L_1D45F98:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0x3u));
    edi = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)0xFFFFFFF3u);
L_1D45FA7:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D45FBF;
    goto L_1D45FAF;
L_1D45FAF:
    ecx = (uint32_t)((uint32_t)(edx + 0x1Du));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D45FE4;
L_1D45FBF:
    if ((f.zf || f.sf != f.of)) goto L_1D45FD5;
    goto L_1D45FC1;
L_1D45FC1:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D45FE4;
L_1D45FD5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D45FE4:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    TS8((uint32_t)(edi + ebp + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    if ((f.sf == f.of)) goto L_1D46001;
    goto L_1D45FF1;
L_1D45FF1:
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46022;
L_1D46001:
    if ((f.zf || f.sf != f.of)) goto L_1D46013;
    goto L_1D46003;
L_1D46003:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46022;
L_1D46013:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D46022:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    TS8((uint32_t)(edi + ebp), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D46041;
    goto L_1D46031;
L_1D46031:
    ecx = (uint32_t)((uint32_t)(edx + 0x23u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46063;
L_1D46041:
    if ((f.zf || f.sf != f.of)) goto L_1D46054;
    goto L_1D46043;
L_1D46043:
    ecx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46063;
L_1D46054:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D46063:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    TS8((uint32_t)(ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D46082;
    goto L_1D46072;
L_1D46072:
    ecx = (uint32_t)((uint32_t)(edx + 0x26u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D460A4;
L_1D46082:
    if ((f.zf || f.sf != f.of)) goto L_1D46095;
    goto L_1D46084;
L_1D46084:
    ecx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D460A4;
L_1D46095:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D460A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1D45FA7;
    goto L_1D460BF;
L_1D460BF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D460CEu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 12; SPILL(); return;
}

void f_1D460E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D460E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D460F3u; SPILL(); f_1D45C80(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D46142;
    goto L_1D46104;
L_1D46104:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 12; SPILL(); return;
L_1D46142:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x2u);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFF3u);
L_1D46155:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D4616D;
    goto L_1D4615D;
L_1D4615D:
    ecx = (uint32_t)((uint32_t)(edx + 0x1Du));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46192;
L_1D4616D:
    if ((f.zf || f.sf != f.of)) goto L_1D46183;
    goto L_1D4616F;
L_1D4616F:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46192;
L_1D46183:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D46192:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1D461B1;
    goto L_1D461A1;
L_1D461A1:
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D461D2;
L_1D461B1:
    if ((f.zf || f.sf != f.of)) goto L_1D461C3;
    goto L_1D461B3;
L_1D461B3:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D461D2;
L_1D461C3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D461D2:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    MF32((uint32_t)(ebx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1D461EE;
    goto L_1D461DE;
L_1D461DE:
    ecx = (uint32_t)((uint32_t)(edx + 0x23u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46210;
L_1D461EE:
    if ((f.zf || f.sf != f.of)) goto L_1D46201;
    goto L_1D461F0;
L_1D461F0:
    ecx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46210;
L_1D46201:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D46210:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1D4622E;
    goto L_1D4621E;
L_1D4621E:
    ecx = (uint32_t)((uint32_t)(edx + 0x26u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46250;
L_1D4622E:
    if ((f.zf || f.sf != f.of)) goto L_1D46241;
    goto L_1D46230;
L_1D46230:
    ecx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46250;
L_1D46241:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D46250:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0x4u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1D4626F;
    goto L_1D4625F;
L_1D4625F:
    ecx = (uint32_t)((uint32_t)(edx + 0x29u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46291;
L_1D4626F:
    if ((f.zf || f.sf != f.of)) goto L_1D46282;
    goto L_1D46271;
L_1D46271:
    ecx = (uint32_t)((uint32_t)(edx + 0x9u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46291;
L_1D46282:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D46291:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x3u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0x8u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1D462B0;
    goto L_1D462A0;
L_1D462A0:
    ecx = (uint32_t)((uint32_t)(edx + 0x2Cu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D462D2;
L_1D462B0:
    if ((f.zf || f.sf != f.of)) goto L_1D462C3;
    goto L_1D462B2;
L_1D462B2:
    ecx = (uint32_t)((uint32_t)(edx + 0xCu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D462D2;
L_1D462C3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D462D2:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1D462F1;
    goto L_1D462E1;
L_1D462E1:
    ecx = (uint32_t)((uint32_t)(edx + 0x2Fu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46313;
L_1D462F1:
    if ((f.zf || f.sf != f.of)) goto L_1D46304;
    goto L_1D462F3;
L_1D462F3:
    ecx = (uint32_t)((uint32_t)(edx + 0xFu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46313;
L_1D46304:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D46313:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x5u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0x10u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1D46332;
    goto L_1D46322;
L_1D46322:
    ecx = (uint32_t)((uint32_t)(edx + 0x32u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46354;
L_1D46332:
    if ((f.zf || f.sf != f.of)) goto L_1D46345;
    goto L_1D46334;
L_1D46334:
    ecx = (uint32_t)((uint32_t)(edx + 0x12u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1D46354;
L_1D46345:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1D46354:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ebx + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1D46155;
    goto L_1D46370;
L_1D46370:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 12; SPILL(); return;
}

void f_1D46380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D46380:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
L_1D463A2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*4 + 0x3u)));
    M8((uint32_t)(esp + eax + 0x10u)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1D463A2;
    goto L_1D463B2;
L_1D463B2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D463C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D463DA;
    goto L_1D463C5;
L_1D463C5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D463DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D463DA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D463E9u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
}

void f_1D463F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D463F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4641Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4642Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
L_1D46430:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xDu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xEu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xFu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1D46430;
    goto L_1D46491;
L_1D46491:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D4649Fu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 12; SPILL(); return;
}

void f_1D464B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D464B0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
L_1D464D2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*4 + 0x3u)));
    M8((uint32_t)(esp + eax + 0x10u)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1D464D2;
    goto L_1D464E2;
L_1D464E2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D464F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4650A;
    goto L_1D464F5;
L_1D464F5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4650Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D4650A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D46519u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
}

void f_1D46520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D46520:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4654Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4655Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
L_1D46560:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xDu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xEu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xFu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1D46560;
    goto L_1D465C1;
L_1D465C1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D465CFu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 12; SPILL(); return;
}

void f_1D465E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D465E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(esp + 0x58u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D467B4;
    goto L_1D46629;
L_1D46629:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D46643u; SPILL(); f_1D51E50(c); RELOAD();
    MF64((uint32_t)(esp + 0x4Cu)) = ST(0);
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D46661;
    goto L_1D46655;
L_1D46655:
    fpush(c, (double)MF32((uint32_t)(0x1D76520u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1D466A2;
L_1D46661:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4Au));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D46697u; SPILL(); f_1D51E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x14u)));
L_1D466A2:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D466B3;
    goto L_1D466AF;
L_1D466AF:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1D466B8;
L_1D466B3:
    ecx = (uint32_t)((uint32_t)0x1u);
L_1D466B8:
    esi = (uint32_t)((uint32_t)(ecx + ecx*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x28u)));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x26u)));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x27u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x29u)));
    esi = (uint32_t)(M8((uint32_t)(esp + esi + 0x25u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D46798;
    goto L_1D46710;
L_1D46710:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1D467A8;
    goto L_1D46718;
L_1D46718:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_1D4671F:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x35u));
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx + 0x37u));
    eax = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + edi + 0x34u));
    ebp = (uint32_t)((uint32_t)(esp + ebx + 0x36u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_1D46750:
    ebx = (uint32_t)(TL8((uint32_t)(edi + edx)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edx + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_1D46750;
    goto L_1D4678C;
L_1D4678C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    goto L_1D4687D;
L_1D46798:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D46718;
    goto L_1D467A0;
L_1D467A0:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1D46718;
    goto L_1D467A8;
L_1D467A8:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_1D4671F;
L_1D467B4:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D467CEu; SPILL(); f_1D51E50(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x58u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x56u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x59u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x57u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x55u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1D4682A;
    goto L_1D46821;
L_1D46821:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_1D46831;
L_1D4682A:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
L_1D46831:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D46840:
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x21u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x22u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x23u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_1D46840;
    goto L_1D4687A;
L_1D4687A:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
L_1D4687D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1D4688Eu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    esp += 28; SPILL(); return;
}

void f_1D468A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D468A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
L_1D468B1:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF80u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF90u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFA0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFB0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u)));
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD0u)));
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE0u)));
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D468B1;
    goto L_1D468F6;
L_1D468F6:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D46909u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4692A;
    goto L_1D4690D;
L_1D4690D:
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4692Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D4692A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 16; SPILL(); return;
}

void f_1D46940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D46940:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
L_1D46951:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF80u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF90u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFA0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFB0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u)));
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD0u)));
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE0u)));
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D46951;
    goto L_1D46996;
L_1D46996:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D469A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D469CA;
    goto L_1D469AD;
L_1D469AD:
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D469CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D469CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 16; SPILL(); return;
}

void f_1D469E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D469E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(esp + 0x58u)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D46BB9;
    goto L_1D46A2C;
L_1D46A2C:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D46A46u; SPILL(); f_1D518D0(c); RELOAD();
    MF64((uint32_t)(esp + 0x4Cu)) = ST(0);
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D46A64;
    goto L_1D46A58;
L_1D46A58:
    fpush(c, (double)MF32((uint32_t)(0x1D76520u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1D46AA8;
L_1D46A64:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x4Au));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D46A9Du; SPILL(); f_1D518D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x14u)));
L_1D46AA8:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D46AB9;
    goto L_1D46AB5;
L_1D46AB5:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1D46ABE;
L_1D46AB9:
    ecx = (uint32_t)((uint32_t)0x1u);
L_1D46ABE:
    esi = (uint32_t)((uint32_t)(ecx + ecx*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x28u)));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x26u)));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x27u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x29u)));
    esi = (uint32_t)(M8((uint32_t)(esp + esi + 0x25u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D46B9D;
    goto L_1D46B16;
L_1D46B16:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1D46BAD;
    goto L_1D46B1E;
L_1D46B1E:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_1D46B25:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x35u));
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx + 0x37u));
    eax = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + edi + 0x34u));
    ebp = (uint32_t)((uint32_t)(esp + ebx + 0x36u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_1D46B55:
    ebx = (uint32_t)(TL8((uint32_t)(edi + edx)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edx + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_1D46B55;
    goto L_1D46B91;
L_1D46B91:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    goto L_1D46C7F;
L_1D46B9D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D46B1E;
    goto L_1D46BA5;
L_1D46BA5:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1D46B1E;
    goto L_1D46BAD;
L_1D46BAD:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_1D46B25;
L_1D46BB9:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D46BD3u; SPILL(); f_1D518D0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x58u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x56u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x59u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x57u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x55u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1D46C2F;
    goto L_1D46C26;
L_1D46C26:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_1D46C36;
L_1D46C2F:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
L_1D46C36:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)0x4u);
L_1D46C42:
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x21u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x22u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x23u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_1D46C42;
    goto L_1D46C7C;
L_1D46C7C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
L_1D46C7F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1D46C90u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    esp += 28; SPILL(); return;
}

void f_1D46CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D46CA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D46CBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D46CCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D46CD5:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFF80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFF90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)));
    MF32((uint32_t)(ecx + 0xFFFFFFA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D46CD5;
    goto L_1D46D1A;
L_1D46D1A:
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 12; SPILL(); return;
}

void f_1D46D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D46D20:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D46D3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D46D4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D46D55:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFF80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFF90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)));
    MF32((uint32_t)(ecx + 0xFFFFFFA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D46D55;
    goto L_1D46D9A;
L_1D46D9A:
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 12; SPILL(); return;
}

void f_1D46DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D46DA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(edi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    ebp = (uint32_t)(eax);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFCu), &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x3u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    ebp = (uint32_t)(logic32((uint32_t)(ebp & (uint32_t)0xFCu), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edx = (uint32_t)(ebp);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    ebp = (uint32_t)(add32(ebp, edx, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub8(M8((uint32_t)(esp + 0x30u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    if (f.zf) goto L_1D46ED9;
    goto L_1D46E5A;
L_1D46E5A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)sub32(M32((uint32_t)(esp + 0x20u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_1D46ED9;
    goto L_1D46E64;
L_1D46E64:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0xFu, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFF00FFu), &f));
    ebp = (uint32_t)(add32(ebp, esi, &f));
    ebp = (uint32_t)(shl32(ebp, (uint8_t)0x7u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFF00u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFF000000u), &f));
    ecx = (uint32_t)(logic32(0, &f));
L_1D46E92:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1D46EC4;
    goto L_1D46EA3;
L_1D46EA3:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D46FB8u)); goto L_dispatch; }
L_1D46EAA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1D46EC4;
L_1D46EB2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1D46EC4;
L_1D46EBA:
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    goto L_1D46EC4;
L_1D46EBE:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
L_1D46EC4:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1D46E92;
    goto L_1D46ECF;
L_1D46ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
L_1D46ED9:
    edx = (uint32_t)((uint32_t)(ebx + ecx*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFF00u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ebp + esi*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)((uint32_t)(eax + edi*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*2 + 0x1u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(esi + ebp*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    ecx = (uint32_t)((uint32_t)(edi + eax*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1D46F70:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1D46FA2;
    goto L_1D46F81;
L_1D46F81:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D46FC8u)); goto L_dispatch; }
L_1D46F88:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1D46FA2;
L_1D46F90:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1D46FA2;
L_1D46F98:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1D46FA2;
L_1D46FA0:
    TS32((uint32_t)(edx), (uint32_t)(ebx));
L_1D46FA2:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1D46F70;
    goto L_1D46FAD;
L_1D46FAD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D46DA0u: goto L_1D46DA0; case 0x1D46E5Au: goto L_1D46E5A; case 0x1D46E64u: goto L_1D46E64; case 0x1D46E92u: goto L_1D46E92; case 0x1D46EA3u: goto L_1D46EA3; case 0x1D46EAAu: goto L_1D46EAA; case 0x1D46EB2u: goto L_1D46EB2; case 0x1D46EBAu: goto L_1D46EBA; case 0x1D46EBEu: goto L_1D46EBE; case 0x1D46EC4u: goto L_1D46EC4; case 0x1D46ECFu: goto L_1D46ECF; case 0x1D46ED9u: goto L_1D46ED9; case 0x1D46F70u: goto L_1D46F70; case 0x1D46F81u: goto L_1D46F81; case 0x1D46F88u: goto L_1D46F88; case 0x1D46F90u: goto L_1D46F90; case 0x1D46F98u: goto L_1D46F98; case 0x1D46FA0u: goto L_1D46FA0; case 0x1D46FA2u: goto L_1D46FA2; case 0x1D46FADu: goto L_1D46FAD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D46FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D46FE0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    fpush(c, 1.0);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebp = (uint32_t)(edx);
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x3u, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebp = (uint32_t)(add32(ebp, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xF8u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFCu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xF8u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFCu), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1D47059;
    goto L_1D47053;
L_1D47053:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D47059:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    edx = (uint32_t)(ecx);
    ST(1) = ST(1) / ST(0);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1D47080;
    goto L_1D4707A;
L_1D4707A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D47080:
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1D4709F;
    goto L_1D47099;
L_1D47099:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D4709F:
    ST(0) = ST(0) / ST(1);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1D470C4;
    goto L_1D470BE;
L_1D470BE:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D470C4:
    ST(0) = ST(0) / ST(2);
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1D470E3;
    goto L_1D470DD;
L_1D470DD:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D470E3:
    ST(0) = ST(0) / ST(2);
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1D47102;
    goto L_1D470FC;
L_1D470FC:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D47102:
    (void)sub8(M8((uint32_t)(esp + 0x68u)), (uint8_t)0x0u, &f);
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1D4720A;
    goto L_1D47115;
L_1D47115:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), edx, &f);
    if ((!f.cf && !f.zf)) goto L_1D4720A;
    goto L_1D47123;
L_1D47123:
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x34u));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, MF64((uint32_t)(0x1D79928u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ST(1) = ST(1) * ST(0);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x30u));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
L_1D47181:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1D471F5;
    goto L_1D47192;
L_1D47192:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1D4732Cu)); goto L_dispatch; }
L_1D47199:
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    goto L_1D471F5;
L_1D471A6:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    goto L_1D471F2;
L_1D471C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    goto L_1D471F2;
L_1D471DA:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
L_1D471F2:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_1D471F5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1D47181;
    goto L_1D47200;
L_1D47200:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 16; SPILL(); return;
L_1D4720A:
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); fpush(c, v_); }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, MF64((uint32_t)(0x1D78020u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ST(1) = ST(1) * ST(0);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(logic32(0, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(3) = ST(3) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1D79A28u)));
    ST(3) = ST(3) / ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1Cu));
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * ST(2);
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(2) = ST(2) / ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x1Cu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D472A0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1D47314;
    goto L_1D472B1;
L_1D472B1:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1D4733Cu)); goto L_dispatch; }
L_1D472B8:
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    goto L_1D47314;
L_1D472C5:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    goto L_1D47311;
L_1D472DF:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    goto L_1D47311;
L_1D472F9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
L_1D47311:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_1D47314:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1D472A0;
    goto L_1D4731F;
L_1D4731F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D46FE0u: goto L_1D46FE0; case 0x1D47053u: goto L_1D47053; case 0x1D47059u: goto L_1D47059; case 0x1D4707Au: goto L_1D4707A; case 0x1D47080u: goto L_1D47080; case 0x1D47099u: goto L_1D47099; case 0x1D4709Fu: goto L_1D4709F; case 0x1D470BEu: goto L_1D470BE; case 0x1D470C4u: goto L_1D470C4; case 0x1D470DDu: goto L_1D470DD; case 0x1D470E3u: goto L_1D470E3; case 0x1D470FCu: goto L_1D470FC; case 0x1D47102u: goto L_1D47102; case 0x1D47115u: goto L_1D47115; case 0x1D47123u: goto L_1D47123; case 0x1D47181u: goto L_1D47181; case 0x1D47192u: goto L_1D47192; case 0x1D47199u: goto L_1D47199; case 0x1D471A6u: goto L_1D471A6; case 0x1D471C0u: goto L_1D471C0; case 0x1D471DAu: goto L_1D471DA; case 0x1D471F2u: goto L_1D471F2; case 0x1D471F5u: goto L_1D471F5; case 0x1D47200u: goto L_1D47200; case 0x1D4720Au: goto L_1D4720A; case 0x1D472A0u: goto L_1D472A0; case 0x1D472B1u: goto L_1D472B1; case 0x1D472B8u: goto L_1D472B8; case 0x1D472C5u: goto L_1D472C5; case 0x1D472DFu: goto L_1D472DF; case 0x1D472F9u: goto L_1D472F9; case 0x1D47311u: goto L_1D47311; case 0x1D47314u: goto L_1D47314; case 0x1D4731Fu: goto L_1D4731F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D47350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D47350:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D47361;
    goto L_1D47359;
L_1D47359:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
L_1D47361:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D47727;
    goto L_1D4736B;
L_1D4736B:
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0);
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    edx = (uint32_t)((uint32_t)0x2u);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1D47385:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x10u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x14u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x18u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFBu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x13u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x17u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFDAu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFDEu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0xCu));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE2u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE6u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEAu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEEu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF2u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D47385;
    goto L_1D4758C;
L_1D4758C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(0x1DBAAC0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D475CC;
    goto L_1D475C4;
L_1D475C4:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    goto L_1D475D6;
L_1D475CC:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_1D475D6:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D47608;
    goto L_1D475E9;
L_1D475E9:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D475FE;
    goto L_1D475F6;
L_1D475F6:
    ST(2) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1D47614;
L_1D475FE:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1D47614;
L_1D47608:
    ST(2) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D47614:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(4) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D47638;
    goto L_1D47623;
L_1D47623:
    ST(0) = ST(0) / ST(3);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_1D4764D;
L_1D47638:
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_1D4764D:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79A28u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(5) = ST(5) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1DBAAB8u)));
    ST(5) = ST(5) * ST(0);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x4u));
    ST(5) = ST(5) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(0) = ST(0) * ST(5);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(2); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x24u));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
L_1D47727:
    eax = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
}

void f_1D47730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D47730:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D47741;
    goto L_1D47739;
L_1D47739:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
L_1D47741:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D47A54;
    goto L_1D4774B;
L_1D4774B:
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0);
    edx = (uint32_t)((uint32_t)0x2u);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
L_1D47761:
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFBCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFCCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFDCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D47761;
    goto L_1D478AC;
L_1D478AC:
    fpush(c, (double)MF32((uint32_t)(esp)));
    fpush(c, MF64((uint32_t)(0x1DBAAC0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D478EA;
    goto L_1D478E2;
L_1D478E2:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    goto L_1D478F4;
L_1D478EA:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_1D478F4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D47926;
    goto L_1D47907;
L_1D47907:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D4791C;
    goto L_1D47914;
L_1D47914:
    ST(2) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1D47932;
L_1D4791C:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1D47932;
L_1D47926:
    ST(2) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1D47932:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(4) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1D47956;
    goto L_1D47941;
L_1D47941:
    ST(0) = ST(0) / ST(3);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_1D4796B;
L_1D47956:
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_1D4796B:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    ST(5) = ST(5) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1D79A28u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(5) = ST(5) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1DBAAB8u)));
    ST(5) = ST(5) * ST(0);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x4u));
    ST(5) = ST(5) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(0) = ST(0) * ST(5);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(2); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x24u));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
L_1D47A54:
    eax = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
}

void f_1D47A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D47A60:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D47A6Du; SPILL(); f_1D450B0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBAAC8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D47A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D47A80:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBAAC8u));
    { SPILL(); f_1D45150(c); return; }
}

void f_1D47A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D47A90:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    ebp = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ebp, TL32((uint32_t)(eax + 0x4u)), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1D47C44;
    goto L_1D47AB2;
L_1D47AB2:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_1D47C44;
    goto L_1D47ABE;
L_1D47ABE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D47AD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D47AE8;
    goto L_1D47ADE;
L_1D47ADE:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D47AED;
    goto L_1D47AE8;
L_1D47AE8:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_1D47AED:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ebx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if ((f.cf || f.zf)) goto L_1D47C23;
    goto L_1D47AFC;
L_1D47AFC:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
L_1D47B00:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1D47BAF;
    goto L_1D47B08;
L_1D47B08:
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
L_1D47B12:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x17Cu)));
    if (f.zf) goto L_1D47B49;
    goto L_1D47B22;
L_1D47B22:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D47B31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x44u, &f));
    esp -= 4; M32(esp) = 0x1D47B42u; SPILL(); f_1D47350(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    goto L_1D47B6E;
L_1D47B49:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D47B58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x40u, &f));
    esp -= 4; M32(esp) = 0x1D47B69u; SPILL(); f_1D47730(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x7Cu));
L_1D47B6E:
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D47B7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D47B95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D47B12;
    goto L_1D47BA3;
L_1D47BA3:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D47BAF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x184u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D47C10;
    goto L_1D47BBA;
L_1D47BBA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1D47BDC;
    goto L_1D47BD6;
L_1D47BD6:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D47BDC:
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79AC0u));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebp; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1D47BF9;
    goto L_1D47BF3;
L_1D47BF3:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D47BF9:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D47C09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D47C32;
    goto L_1D47C10;
L_1D47C10:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), ebp, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    (void)sub32(ebx, edi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if (f.cf) goto L_1D47B00;
    goto L_1D47C23;
L_1D47C23:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1D47C32:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1D47C44:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
}

void f_1D47C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D47C60:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x170u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x170u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_1D47D84;
    goto L_1D47C84;
L_1D47C84:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_1D47D84;
    goto L_1D47C90;
L_1D47C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D47CAFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D47CBE;
    goto L_1D47CB4;
L_1D47CB4:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D47CC3;
    goto L_1D47CBE;
L_1D47CBE:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D47CC3:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D47D75;
    goto L_1D47CD1;
L_1D47CD1:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1D47D66;
    goto L_1D47CD9;
L_1D47CD9:
    ebp = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D47CF0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D47D0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1D47D32;
    goto L_1D47D1A;
L_1D47D1A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D47D24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_1D47D48;
L_1D47D32:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D47D3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_1D47D48:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D47D50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D47CF0;
    goto L_1D47D5A;
L_1D47D5A:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D47D66:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D47CD1;
    goto L_1D47D75;
L_1D47D75:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
L_1D47D84:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_1D47DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D47DA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBAAC8u));
    esp -= 4; M32(esp) = 0x1D47DAEu; SPILL(); f_1D45150(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D47DBE;
    goto L_1D47DB5;
L_1D47DB5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D47DBBu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D47DBE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D47DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D47DD0:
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
    if ((f.zf || f.sf != f.of)) goto L_1D47F86;
    goto L_1D47E0A;
L_1D47E0A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_1D47E17;
L_1D47E14:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1D47E17:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1D47E38;
    goto L_1D47E21;
L_1D47E21:
    (void)sub32(eax, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D47E3A;
    goto L_1D47E25;
L_1D47E25:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x18u))), &f));
    goto L_1D47E3A;
L_1D47E38:
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
L_1D47E3A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1D47F71;
    goto L_1D47E5E;
L_1D47E5E:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    goto L_1D47E66;
L_1D47E63:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_1D47E66:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1D47E82;
    goto L_1D47E70;
L_1D47E70:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D47E84;
    goto L_1D47E74;
L_1D47E74:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x20u))), &f));
    goto L_1D47E84;
L_1D47E82:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1D47E84:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D47F59;
    goto L_1D47E9F;
L_1D47E9F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_1D47EB7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1D47ECD;
    goto L_1D47EC1;
L_1D47EC1:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D47ECF;
    goto L_1D47EC5;
L_1D47EC5:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1D47ECD:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1D47ECF:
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
    if ((f.sf != f.of)) goto L_1D47EB7;
    goto L_1D47F59;
L_1D47F59:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x20u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1D47E63;
    goto L_1D47F6F;
L_1D47F6F:
    edi = (uint32_t)(esi);
L_1D47F71:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D47E14;
    goto L_1D47F84;
L_1D47F84:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D47F86:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

