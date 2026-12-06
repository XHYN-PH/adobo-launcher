#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_27275F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27275F9:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2730AE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727605u; SPILL(); f_271F1B0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727614u; SPILL(); f_27217D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esi = (uint32_t)(logic32(0, &f));
L_272761A:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x27421A0u)), &f);
    if ((f.sf == f.of)) goto L_27276AC;
    goto L_2727629;
L_2727629:
    eax = (uint32_t)(TL32((uint32_t)(0x2741190u)));
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (f.zf) goto L_2727693;
    goto L_2727635;
L_2727635:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2727693;
    goto L_272763D;
L_272763D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727644u; SPILL(); f_2723F1E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x2741190u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_272768B;
    goto L_272765C;
L_272765C:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2727672;
    goto L_2727661;
L_2727661:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727667u; SPILL(); f_27275B1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_272768B;
    goto L_272766D;
L_272766D:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
    goto L_272768B;
L_2727672:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (!f.zf) goto L_272768B;
    goto L_2727677;
L_2727677:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_272768B;
    goto L_272767C;
L_272767C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727682u; SPILL(); f_27275B1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_272768B;
    goto L_2727688;
L_2727688:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)) | eax), &f)));
L_272768B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2727693u; SPILL(); f_272769B(c); RELOAD();
L_2727693:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_272761A;
L_27276AC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x27276B8u; SPILL(); f_27276CA(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    if (f.zf) goto L_27276C4;
    goto L_27276C1;
L_27276C1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_27276C4:
    esp -= 4; M32(esp) = 0x27276C9u; SPILL(); f_271F1F5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2727696(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727696:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x2741190u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27276A9u; SPILL(); f_2723F8C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_272769B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_272769B:
    eax = (uint32_t)(TL32((uint32_t)(0x2741190u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27276A9u; SPILL(); f_2723F8C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27276CA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27276CA:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27276D1u; SPILL(); f_27216FC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27276D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27276D3:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27276DAu; SPILL(); f_27275F9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27276DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27276DC:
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
    if ((f.cf || f.zf)) goto L_2727849;
    goto L_2727704;
L_2727704:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
L_2727709:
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
    if (f.cf) goto L_2727762;
    goto L_272775D;
L_272775D:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.cf) goto L_2727769;
    goto L_2727762;
L_2727762:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_2727769:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_2727798;
    goto L_2727771;
L_2727771:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2727784;
    goto L_272777F;
L_272777F:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_272778B;
    goto L_2727784;
L_2727784:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_272778B:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    if (f.zf) goto L_2727798;
    goto L_2727794;
L_2727794:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_2727798:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    ebx = (uint32_t)((uint32_t)(edi + esi));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_27277AA;
    goto L_27277A6;
L_27277A6:
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_27277B1;
    goto L_27277AA;
L_27277AA:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_27277B1:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    if (f.zf) goto L_27277BE;
    goto L_27277BA;
L_27277BA:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_27277BE:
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
    if (f.cf) goto L_27277FB;
    goto L_27277F7;
L_27277F7:
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_2727802;
    goto L_27277FB;
L_27277FB:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
L_2727802:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    if (f.zf) goto L_272782E;
    goto L_272780A;
L_272780A:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_2727818;
    goto L_2727813;
L_2727813:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_272781B;
    goto L_2727818;
L_2727818:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_272781B:
    ebx = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_272782E;
    goto L_2727824;
L_2727824:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_272782E:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    if ((!f.cf && !f.zf)) goto L_2727709;
    goto L_2727847;
L_2727847:
    ebx = (uint32_t)(logic32(0, &f));
L_2727849:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2727878;
    goto L_272784E;
L_272784E:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2727851:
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
    if (f.zf) goto L_2727851;
    goto L_2727875;
L_2727875:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
L_2727878:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000u), &f);
    if (!f.zf) goto L_27278B3;
    goto L_2727883;
L_2727883:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2727886:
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
    if (f.zf) goto L_2727886;
    goto L_27278B3;
L_27278B3:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_27278C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27278C0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272F8B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A004u)); esp -= 4; M32(esp) = 0x27278D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x273D7ECu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27278DF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27278DF:
    eax = (uint32_t)(TL32((uint32_t)(0x273D7ECu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_27278F5;
    goto L_27278E9;
L_27278E9:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_27278F5;
    goto L_27278EE;
L_27278EE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A058u)); esp -= 4; M32(esp) = 0x27278F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27278F5:
    esp += 4; SPILL(); return;
}

void f_27278F6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27278F6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_272791B;
    goto L_2727907;
L_2727907:
    esp -= 4; M32(esp) = 0x272790Cu; SPILL(); f_272099F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2727917u; SPILL(); f_271D212(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    goto L_272795F;
L_272791B:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2727959;
    goto L_2727921;
L_2727921:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727927u; SPILL(); f_2727549(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x272792Fu; SPILL(); f_2727C71(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727935u; SPILL(); f_2723FBB(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x272793Bu; SPILL(); f_2727BAD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2727947;
    goto L_2727942;
L_2727942:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2727959;
L_2727947:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2727959;
    goto L_272794E;
L_272794E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727954u; SPILL(); f_27103D0(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x1Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2727959:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(edi);
L_272795F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727963(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727963:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2730B08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x272796Fu; SPILL(); f_271F1B0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2727996;
    goto L_2727981;
L_2727981:
    esp -= 4; M32(esp) = 0x2727986u; SPILL(); f_272099F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2727991u; SPILL(); f_271D212(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_27279A3;
L_2727996:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_27279A9;
    goto L_272799C;
L_272799C:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
L_27279A0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_27279A3:
    esp -= 4; M32(esp) = 0x27279A8u; SPILL(); f_271F1F5(c); RELOAD();
    esp += 4; SPILL(); return;
L_27279A9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27279AFu; SPILL(); f_2723EDD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27279BAu; SPILL(); f_27278F6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x27279CAu; SPILL(); f_27279CF(c); RELOAD();
    goto L_27279A0;
}

void f_27279CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27279CC:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27279D5u; SPILL(); f_2723F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27279CF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27279CF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27279D5u; SPILL(); f_2723F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27279D7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27279D7:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2730B28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27279E3u; SPILL(); f_271F1B0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_27279FE;
    goto L_27279EB;
L_27279EB:
    esp -= 4; M32(esp) = 0x27279F0u; SPILL(); f_272099F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_27279F6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2727A9F;
L_27279FE:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2727A0A;
    goto L_2727A02;
L_2727A02:
    (void)sub32(ebx, TL32((uint32_t)(0x27421A4u)), &f);
    if (f.cf) goto L_2727A1C;
    goto L_2727A0A;
L_2727A0A:
    esp -= 4; M32(esp) = 0x2727A0Fu; SPILL(); f_272099F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2727A1Au; SPILL(); f_271D212(c); RELOAD();
    goto L_27279F6;
L_2727A1C:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x27421C0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2727A0A;
    goto L_2727A3C;
L_2727A3C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727A42u; SPILL(); f_27273A5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2727A81;
    goto L_2727A50;
L_2727A50:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727A56u; SPILL(); f_272733C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A000u)); esp -= 4; M32(esp) = 0x2727A5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2727A6D;
    goto L_2727A62;
L_2727A62:
    { uint32_t t_ = TL32((uint32_t)(0x272A08Cu)); esp -= 4; M32(esp) = 0x2727A68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2727A71;
L_2727A6D:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
L_2727A71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2727A90;
    goto L_2727A77;
L_2727A77:
    esp -= 4; M32(esp) = 0x2727A7Cu; SPILL(); f_27209B2(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2727A81:
    esp -= 4; M32(esp) = 0x2727A86u; SPILL(); f_272099F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2727A90:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2727A9Cu; SPILL(); f_2727AA8(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2727A9F:
    esp -= 4; M32(esp) = 0x2727AA4u; SPILL(); f_271F1F5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2727AA5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727AA5:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727AAEu; SPILL(); f_2727444(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727AA8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727AA8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727AAEu; SPILL(); f_2727444(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_2727B0A;
    goto L_2727ABD;
L_2727ABD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2727ACC:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_2727AFB;
    goto L_2727AD4;
L_2727AD4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2727AFB;
    goto L_2727AD8;
L_2727AD8:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_2727AE8;
    goto L_2727AE2;
L_2727AE2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_2727AE8;
    goto L_2727AE6;
L_2727AE6:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_2727AE8:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_2727AF2;
    goto L_2727AEC;
L_2727AEC:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_2727AF2;
    goto L_2727AF0;
L_2727AF0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_2727AF2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2727B01;
    goto L_2727AF6;
L_2727AF6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2727ACC;
    goto L_2727AFB;
L_2727AFB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2727B0A;
    goto L_2727B01;
L_2727B01:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_2727B0A;
    goto L_2727B08;
L_2727B08:
    ecx = (uint32_t)(neg32(ecx, &f));
L_2727B0A:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2727B11(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727B11:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727B21u; SPILL(); f_272733C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2727B77;
    goto L_2727B27;
L_2727B27:
    eax = (uint32_t)(TL32((uint32_t)(0x27421C0u)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2727B3A;
    goto L_2727B31;
L_2727B31:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x84u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2727B45;
    goto L_2727B3A;
L_2727B3A:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2727B5B;
    goto L_2727B3F;
L_2727B3F:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x44u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2727B5B;
    goto L_2727B45;
L_2727B45:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727B4Cu; SPILL(); f_272733C(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2727B55u; SPILL(); f_272733C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2727B77;
    goto L_2727B5B;
L_2727B5B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727B61u; SPILL(); f_272733C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A058u)); esp -= 4; M32(esp) = 0x2727B69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2727B77;
    goto L_2727B6D;
L_2727B6D:
    { uint32_t t_ = TL32((uint32_t)(0x272A08Cu)); esp -= 4; M32(esp) = 0x2727B73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    goto L_2727B79;
L_2727B77:
    edi = (uint32_t)(logic32(0, &f));
L_2727B79:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727B7Fu; SPILL(); f_27272B6(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x27421C0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2727BA7;
    goto L_2727B9B;
L_2727B9B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727BA1u; SPILL(); f_27209C5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2727BA9;
L_2727BA7:
    eax = (uint32_t)(logic32(0, &f));
L_2727BA9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727BAD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727BAD:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2730B48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727BB9u; SPILL(); f_271F1B0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2727BDC;
    goto L_2727BC1;
L_2727BC1:
    esp -= 4; M32(esp) = 0x2727BC6u; SPILL(); f_27209B2(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2727BCEu; SPILL(); f_272099F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2727BD4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2727C60;
L_2727BDC:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2727BE8;
    goto L_2727BE0;
L_2727BE0:
    (void)sub32(ebx, TL32((uint32_t)(0x27421A4u)), &f);
    if (f.cf) goto L_2727C02;
    goto L_2727BE8;
L_2727BE8:
    esp -= 4; M32(esp) = 0x2727BEDu; SPILL(); f_27209B2(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2727BF5u; SPILL(); f_272099F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2727C00u; SPILL(); f_271D212(c); RELOAD();
    goto L_2727BD4;
L_2727C02:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x27421C0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2727BE8;
    goto L_2727C22;
L_2727C22:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727C28u; SPILL(); f_27273A5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2727C42;
    goto L_2727C36;
L_2727C36:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727C3Cu; SPILL(); f_2727B11(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2727C51;
L_2727C42:
    esp -= 4; M32(esp) = 0x2727C47u; SPILL(); f_272099F(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2727C51:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2727C5Du; SPILL(); f_2727C69(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2727C60:
    esp -= 4; M32(esp) = 0x2727C65u; SPILL(); f_271F1F5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2727C66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727C66:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727C6Fu; SPILL(); f_2727444(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727C69(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727C69:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727C6Fu; SPILL(); f_2727444(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727C71(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727C71:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2727C9F;
    goto L_2727C81;
L_2727C81:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2727C9F;
    goto L_2727C85;
L_2727C85:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727C8Du; SPILL(); f_27103D0(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFFBF7u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_2727C9F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727CA2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727CA2:
    { SPILL(); rt_call(c, M32(0x272A070u)); return; }
}

void f_2727CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727CB0:
    ecx = (uint32_t)((uint32_t)0x273D930u);
    esp -= 4; M32(esp) = 0x2727CBAu; SPILL(); f_27046F0(c); RELOAD();
    { uint32_t v_ = 0x2728960u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727CC4u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727CD0:
    { uint32_t v_ = 0x272A718u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x27010A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273D8A0u);
    esp -= 4; M32(esp) = 0x2727CE4u; SPILL(); f_2718CF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2727CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727CF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A728u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273D810u);
    esp -= 4; M32(esp) = 0x2727D06u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728910u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727D10u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727D20:
    { uint32_t v_ = 0x272A748u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A738u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273D9C0u);
    esp -= 4; M32(esp) = 0x2727D3Bu; SPILL(); f_27197D0(c); RELOAD();
    { uint32_t v_ = 0x2728920u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727D45u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727D50:
    { uint32_t v_ = 0x272A798u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A37Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A780u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273D8B0u);
    esp -= 4; M32(esp) = 0x2727D6Bu; SPILL(); f_27197D0(c); RELOAD();
    { uint32_t v_ = 0x2728930u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727D75u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727D80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A7C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273D8F8u);
    esp -= 4; M32(esp) = 0x2727D97u; SPILL(); f_2718C70(c); RELOAD();
    { uint32_t v_ = 0x2728950u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273D928u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x273D92Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2727DB5u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727DC0:
    fpush(c, (double)MF32((uint32_t)(0x272A7FCu)));
    { uint32_t v_ = 0x27018E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    fpush(c, 0.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x273D858u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A7ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A7DCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727DF4u; SPILL(); f_2719830(c); RELOAD();
    { uint32_t v_ = 0x2728940u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727DFEu; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727E00:
    { uint32_t v_ = 0x6000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B24Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DEC0u);
    esp -= 4; M32(esp) = 0x2727E19u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x27289A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727E23u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727E30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B268u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DC10u);
    esp -= 4; M32(esp) = 0x2727E46u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x27289B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727E50u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727E60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B284u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DBC8u);
    esp -= 4; M32(esp) = 0x2727E76u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x27289C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727E80u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727E90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B2A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DA54u);
    esp -= 4; M32(esp) = 0x2727EADu; SPILL(); f_2718C70(c); RELOAD();
    { uint32_t v_ = 0x2728AB0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273DA84u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x273DA88u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2727ECBu; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727ED0:
    eax = (uint32_t)((uint32_t)0x273DDD8u);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_2727EE8;
    goto L_2727ED9;
L_2727ED9:
    { uint32_t v_ = 0x272A398u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A134u)); esp -= 4; M32(esp) = 0x2727EE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    SPILL(); rt_int3(c, 0x2727EE7u);
L_2727EE8:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2728AC0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273DDD8u), (uint32_t)(eax));
    TS32((uint32_t)(0x273DDDCu), (uint32_t)(eax));
    TS32((uint32_t)(0x273DDE4u), (uint32_t)(eax));
    TS32((uint32_t)(0x273DDE0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2727F08u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727F10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B2B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DD48u);
    esp -= 4; M32(esp) = 0x2727F26u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x27289D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727F30u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727F40:
    { uint32_t v_ = 0x272B2D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B2D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B2C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DCB8u);
    esp -= 4; M32(esp) = 0x2727F5Bu; SPILL(); f_27197D0(c); RELOAD();
    { uint32_t v_ = 0x27289E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727F65u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727F70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B30Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DA98u);
    esp -= 4; M32(esp) = 0x2727F86u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x27289F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727F90u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727FA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B324u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DF90u);
    esp -= 4; M32(esp) = 0x2727FB6u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728A00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727FC0u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2727FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2727FD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B340u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DD00u);
    esp -= 4; M32(esp) = 0x2727FE6u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728A10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2727FF0u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728000:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B360u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DDE8u);
    esp -= 4; M32(esp) = 0x2728016u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728A20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728020u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728030:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B374u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DE30u);
    esp -= 4; M32(esp) = 0x2728046u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728A30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728050u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728060:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B38Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DD90u);
    esp -= 4; M32(esp) = 0x2728076u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728A40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728080u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728090:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B3A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DB38u);
    esp -= 4; M32(esp) = 0x27280A6u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728A50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27280B0u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27280C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27280C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B2D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B3B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DE78u);
    esp -= 4; M32(esp) = 0x27280D6u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728A60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27280E0u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27280F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27280F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B2D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B3CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DFD8u);
    esp -= 4; M32(esp) = 0x2728106u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728A70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728110u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728120:
    { uint32_t v_ = 0x272B3F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B3E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DC60u);
    esp -= 4; M32(esp) = 0x272813Bu; SPILL(); f_27197D0(c); RELOAD();
    { uint32_t v_ = 0x2728A80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728145u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728150:
    { uint32_t v_ = 0x272B444u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B430u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DB80u);
    esp -= 4; M32(esp) = 0x272816Bu; SPILL(); f_27197D0(c); RELOAD();
    { uint32_t v_ = 0x2728A90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728175u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728180:
    { uint32_t v_ = 0x272B478u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B460u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DAF0u);
    esp -= 4; M32(esp) = 0x272819Bu; SPILL(); f_27197D0(c); RELOAD();
    { uint32_t v_ = 0x2728AA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27281A5u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27281B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27281B0:
    { uint32_t v_ = 0x2728AD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27281BAu; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27281C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27281C0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x273DC58u), (uint32_t)(eax));
    TS32((uint32_t)(0x273DC5Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27281D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27281D0:
    ecx = (uint32_t)((uint32_t)0x273DF08u);
    esp -= 4; M32(esp) = 0x27281DAu; SPILL(); f_270D4D0(c); RELOAD();
    { uint32_t v_ = 0x2728AE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27281E4u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27281F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27281F0:
    { uint32_t v_ = 0x272A8A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x27058F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DA8Cu);
    esp -= 4; M32(esp) = 0x2728204u; SPILL(); f_2718CF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2728210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728210:
    { uint32_t v_ = 0x272A8B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2705900u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DCA8u);
    esp -= 4; M32(esp) = 0x2728224u; SPILL(); f_2718CF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2728230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728230:
    { uint32_t v_ = 0x2710550u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x272823Au; SPILL(); f_271C6C6(c); RELOAD();
    { uint32_t v_ = 0x2710560u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728244u; SPILL(); f_271D199(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_2728250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728250:
    ecx = (uint32_t)((uint32_t)0x273E078u);
    esp -= 4; M32(esp) = 0x272825Au; SPILL(); f_2710940(c); RELOAD();
    { uint32_t v_ = 0x2728B30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728264u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728270:
    { uint32_t v_ = 0x272B550u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2710570u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273E214u);
    esp -= 4; M32(esp) = 0x2728284u; SPILL(); f_2718CF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2728290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728290:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B638u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273E238u);
    esp -= 4; M32(esp) = 0x27282A6u; SPILL(); f_2719720(c); RELOAD();
    { uint32_t v_ = 0x2728B40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27282B0u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27282C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27282C0:
    ecx = (uint32_t)((uint32_t)0x2732758u);
    { uint32_t t_ = TL32((uint32_t)(0x272A0E8u)); esp -= 4; M32(esp) = 0x27282CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x27326D4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2732754u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x27282E6u; SPILL(); f_271C6F0(c); RELOAD();
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2732714u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27282F4u; SPILL(); f_271C6F0(c); RELOAD();
    { uint32_t v_ = 0x2728B50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27282FEu; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
}

void f_2728310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728310:
    { uint32_t v_ = 0x272B64Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2710B40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273E22Cu);
    esp -= 4; M32(esp) = 0x2728324u; SPILL(); f_2718CF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2728330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728330:
    { uint32_t v_ = 0x272B694u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A734u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272B680u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273E2A8u);
    esp -= 4; M32(esp) = 0x272834Bu; SPILL(); f_27197D0(c); RELOAD();
    { uint32_t v_ = 0x2728BA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728355u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273E2FCu);
    esp -= 4; M32(esp) = 0x272837Cu; SPILL(); f_2711A50(c); RELOAD();
    { uint32_t v_ = 0x2728BC0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E318u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x273E31Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x272839Au; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27283B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27283B0:
    { uint32_t v_ = 0x2728BB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27283BAu; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27283C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27283C0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x273E320u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E324u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27283D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27283D0:
    { uint32_t v_ = 0x2728BF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27283DAu; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27283E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27283E0:
    TS32((uint32_t)(0x273E49Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E49Cu)) & (uint32_t)0xFFFFFFFCu), &f)));
    esp += 4; SPILL(); return;
}

void f_27283F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27283F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27283F7u; SPILL(); f_2714EE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3E0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728400:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728407u; SPILL(); f_2714F60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3E4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728410:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728417u; SPILL(); f_2714FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E460u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728420:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728427u; SPILL(); f_2715070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3E8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728430:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728437u; SPILL(); f_27150F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E38Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728440:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728447u; SPILL(); f_2715170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3A4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728450:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728457u; SPILL(); f_27151F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E494u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728460:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728467u; SPILL(); f_2715270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E468u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728470:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728477u; SPILL(); f_27152F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3A0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728480:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728487u; SPILL(); f_2715370(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E434u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728490:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728497u; SPILL(); f_27153F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E444u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27284A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27284A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27284A7u; SPILL(); f_2715470(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3D0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27284B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27284B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27284B7u; SPILL(); f_27154F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E4A0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27284C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27284C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27284C7u; SPILL(); f_2715570(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E450u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27284D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27284D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27284D7u; SPILL(); f_27155F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E46Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27284E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27284E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27284E7u; SPILL(); f_2715670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3F8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27284F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27284F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27284F7u; SPILL(); f_27156F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3C0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728500:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728507u; SPILL(); f_2715770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3BCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728510:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728517u; SPILL(); f_27157F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3D4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728520:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728527u; SPILL(); f_2715870(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E48Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728530:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728537u; SPILL(); f_27158F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E480u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728540:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728547u; SPILL(); f_2715970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E390u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728550:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728557u; SPILL(); f_27159F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3FCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728560:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728567u; SPILL(); f_2715A70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3F0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728570:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728577u; SPILL(); f_2715AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3B0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728580:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728587u; SPILL(); f_2715B70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3F4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728590:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728597u; SPILL(); f_2715BF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E470u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27285A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27285A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27285A7u; SPILL(); f_2715C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3CCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27285B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27285B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27285B7u; SPILL(); f_2715CF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3C4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27285C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27285C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27285C7u; SPILL(); f_2715D70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E400u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27285D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27285D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27285D7u; SPILL(); f_2715DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3A8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27285E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27285E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27285E7u; SPILL(); f_2715E70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E498u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27285F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27285F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27285F7u; SPILL(); f_2715EF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E454u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728600:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728607u; SPILL(); f_2715F70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3DCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728610:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728617u; SPILL(); f_2715FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E484u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728620:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728627u; SPILL(); f_2716070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E4A8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728630:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728637u; SPILL(); f_27160F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E474u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728640:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728647u; SPILL(); f_2716170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E43Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728650:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728657u; SPILL(); f_27161F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E440u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728660:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728667u; SPILL(); f_2716270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3D8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728670:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728677u; SPILL(); f_27162F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E4A4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728680:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728687u; SPILL(); f_2716370(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3C8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728690:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728697u; SPILL(); f_27163F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E490u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27286A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27286A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27286A7u; SPILL(); f_2716470(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E438u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27286B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27286B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27286B7u; SPILL(); f_27164F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E448u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27286C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27286C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27286C7u; SPILL(); f_2716570(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E488u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27286D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27286D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27286D7u; SPILL(); f_27165F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E478u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27286E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27286E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27286E7u; SPILL(); f_2716670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E47Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27286F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27286F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27286F7u; SPILL(); f_27166F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E458u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728700:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728707u; SPILL(); f_2716770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E394u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728710:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728717u; SPILL(); f_27167F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3B4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728720:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728727u; SPILL(); f_2716870(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E398u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728730:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728737u; SPILL(); f_27168F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E44Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728740:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728747u; SPILL(); f_2716970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E464u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728750:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728757u; SPILL(); f_27169F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E39Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728760:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728767u; SPILL(); f_2716A70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E418u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728770:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728777u; SPILL(); f_2716AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E428u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728780:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728787u; SPILL(); f_2716B70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E420u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728790:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728797u; SPILL(); f_2716BF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E424u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27287A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27287A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27287A7u; SPILL(); f_2716C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E410u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27287B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27287B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27287B7u; SPILL(); f_2716CF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E408u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27287C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27287C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27287C7u; SPILL(); f_2716D70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E414u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27287D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27287D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27287D7u; SPILL(); f_2716DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E42Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27287E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27287E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27287E7u; SPILL(); f_2716E70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E40Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_27287F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27287F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27287F7u; SPILL(); f_2716EF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E41Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728800:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728807u; SPILL(); f_2716F70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E430u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728810:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728817u; SPILL(); f_2716FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E45Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728820:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728827u; SPILL(); f_2717070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3B8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728830:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728837u; SPILL(); f_27170F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3ECu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728840:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728847u; SPILL(); f_2717170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273E3ACu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2728850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728850:
    ecx = (uint32_t)((uint32_t)0x273EEC8u);
    esp -= 4; M32(esp) = 0x272885Au; SPILL(); f_27198A0(c); RELOAD();
    { uint32_t v_ = 0x2729060u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728864u; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728870:
    { uint32_t v_ = 0x27290A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x272887Au; SPILL(); f_271C89C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2728880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728880:
    { uint32_t v_ = 0x273C430u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273F080u);
    esp -= 4; M32(esp) = 0x2728898u; SPILL(); f_271BAE0(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x273F998u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273F080u), (uint32_t)((uint32_t)0x272D5A0u));
    esp -= 4; M32(esp) = 0x27288B3u; SPILL(); f_271C6F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x273C434u);
    goto L_27288C0;
L_27288C0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edx + 0x273F998u), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x273C48Cu, &f);
    if ((f.sf != f.of)) goto L_27288C0;
    goto L_27288D8;
L_27288D8:
    esp += 4; SPILL(); return;
}

void f_27288E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27288E0:
    { uint32_t v_ = 0x273C488u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273FAA0u);
    esp -= 4; M32(esp) = 0x27288F8u; SPILL(); f_271BAE0(c); RELOAD();
    TS32((uint32_t)(0x273FAA0u), (uint32_t)((uint32_t)0x272D598u));
    esp += 4; SPILL(); return;
}

void f_2728910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728910;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728910:
    ecx = (uint32_t)((uint32_t)0x273D810u);
    goto L_2718FB0;
}

void f_2728920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728920;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728920:
    ecx = (uint32_t)((uint32_t)0x273D9C0u);
    goto L_2718FB0;
}

void f_2728930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728930;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728930:
    ecx = (uint32_t)((uint32_t)0x273D8B0u);
    goto L_2718FB0;
}

void f_2728940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728940;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728940:
    ecx = (uint32_t)((uint32_t)0x273D858u);
    goto L_2718FB0;
}

void f_2728950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728950;
L_2718B00:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2718B2A;
    goto L_2718B0E;
L_2718B0E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2718B10:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718B23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2718B10;
    goto L_2718B29;
L_2718B29:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2718B2A:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)(edi));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ebx + 0x1Au), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2718B60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2718B7F;
    goto L_2718B6A;
L_2718B6A:
    ecx = (uint32_t)(TL32((uint32_t)(0x273ED8Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2718B7F;
    goto L_2718B74;
L_2718B74:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D2A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2718B7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2718B7F:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2718B00;
L_2728950:
    ecx = (uint32_t)((uint32_t)0x273D8F8u);
    goto L_2718B60;
}

void f_2728960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728960:
    ecx = (uint32_t)((uint32_t)0x273D9A4u);
    esp -= 4; M32(esp) = 0x272896Au; SPILL(); f_2703500(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273D982u)) & (uint8_t)0x2u), &f);
    TS32((uint32_t)(0x273D938u), (uint32_t)((uint32_t)0x272A3E8u));
    if (f.zf) goto L_272898F;
    goto L_272897D;
L_272897D:
    ecx = (uint32_t)((uint32_t)0x273D938u);
    esp -= 4; M32(esp) = 0x2728987u; SPILL(); f_2718240(c); RELOAD();
    TS16((uint32_t)(0x273D982u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(0x273D982u)) | (uint16_t)0x1u), &f)));
L_272898F:
    ecx = (uint32_t)((uint32_t)0x273D938u);
    { SPILL(); f_2717C70(c); return; }
}

void f_27289A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_27289A0;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27289A0:
    ecx = (uint32_t)((uint32_t)0x273DEC0u);
    goto L_2718FB0;
}

void f_27289B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_27289B0;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27289B0:
    ecx = (uint32_t)((uint32_t)0x273DC10u);
    goto L_2718FB0;
}

void f_27289C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_27289C0;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27289C0:
    ecx = (uint32_t)((uint32_t)0x273DBC8u);
    goto L_2718FB0;
}

void f_27289D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_27289D0;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27289D0:
    ecx = (uint32_t)((uint32_t)0x273DD48u);
    goto L_2718FB0;
}

void f_27289E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_27289E0;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27289E0:
    ecx = (uint32_t)((uint32_t)0x273DCB8u);
    goto L_2718FB0;
}

void f_27289F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_27289F0;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27289F0:
    ecx = (uint32_t)((uint32_t)0x273DA98u);
    goto L_2718FB0;
}

void f_2728A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A00;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A00:
    ecx = (uint32_t)((uint32_t)0x273DF90u);
    goto L_2718FB0;
}

void f_2728A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A10;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A10:
    ecx = (uint32_t)((uint32_t)0x273DD00u);
    goto L_2718FB0;
}

void f_2728A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A20;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A20:
    ecx = (uint32_t)((uint32_t)0x273DDE8u);
    goto L_2718FB0;
}

void f_2728A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A30;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A30:
    ecx = (uint32_t)((uint32_t)0x273DE30u);
    goto L_2718FB0;
}

void f_2728A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A40;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A40:
    ecx = (uint32_t)((uint32_t)0x273DD90u);
    goto L_2718FB0;
}

void f_2728A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A50;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A50:
    ecx = (uint32_t)((uint32_t)0x273DB38u);
    goto L_2718FB0;
}

void f_2728A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A60;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A60:
    ecx = (uint32_t)((uint32_t)0x273DE78u);
    goto L_2718FB0;
}

void f_2728A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A70;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A70:
    ecx = (uint32_t)((uint32_t)0x273DFD8u);
    goto L_2718FB0;
}

void f_2728A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A80;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A80:
    ecx = (uint32_t)((uint32_t)0x273DC60u);
    goto L_2718FB0;
}

void f_2728A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728A90;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728A90:
    ecx = (uint32_t)((uint32_t)0x273DB80u);
    goto L_2718FB0;
}

void f_2728AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728AA0;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728AA0:
    ecx = (uint32_t)((uint32_t)0x273DAF0u);
    goto L_2718FB0;
}

void f_2728AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728AB0;
L_2718B00:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2718B2A;
    goto L_2718B0E;
L_2718B0E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2718B10:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718B23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2718B10;
    goto L_2718B29;
L_2718B29:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2718B2A:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)(edi));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ebx + 0x1Au), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2718B60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2718B7F;
    goto L_2718B6A;
L_2718B6A:
    ecx = (uint32_t)(TL32((uint32_t)(0x273ED8Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2718B7F;
    goto L_2718B74;
L_2718B74:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D2A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2718B7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2718B7F:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2718B00;
L_2728AB0:
    ecx = (uint32_t)((uint32_t)0x273DA54u);
    goto L_2718B60;
}

void f_2728AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728AC0;
L_2701060:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x272A130u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    goto L_2701070;
L_2701070:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2701098;
    goto L_270107B;
L_270107B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFF0000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x270108Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2701070;
    goto L_2701092;
L_2701092:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2701098:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728AC0:
    ecx = (uint32_t)((uint32_t)0x273DDD8u);
    goto L_2701060;
}

void f_2728AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728AD0;
L_270C3A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x270C3A9u; SPILL(); f_2709190(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_270C3D6;
    goto L_270C3B9;
L_270C3B9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270C3D3;
    goto L_270C3C0;
L_270C3C0:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270C3D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_270C3D3:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_270C3D6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_270C401;
    goto L_270C3E4;
L_270C3E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270C3FE;
    goto L_270C3EB;
L_270C3EB:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270C3FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_270C3FE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_270C401:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728AD0:
    ecx = (uint32_t)((uint32_t)0x27322B4u);
    goto L_270C3A0;
}

void f_2728AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728AE0;
L_270BB60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x270BB69u; SPILL(); f_2709240(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_270BB96;
    goto L_270BB79;
L_270BB79:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270BB93;
    goto L_270BB80;
L_270BB80:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270BB90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_270BB93:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_270BB96:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_270BBC1;
    goto L_270BBA4;
L_270BBA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_270BBBE;
    goto L_270BBAB;
L_270BBAB:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270BBBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_270BBBE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_270BBC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728AE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273DF50u);
    esp -= 4; M32(esp) = 0x2728AEBu; SPILL(); f_2708D00(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x273DF50u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2728B17;
    goto L_2728AF5;
L_2728AF5:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2728B07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2728AF5;
    goto L_2728B0B;
L_2728B0B:
    TS32((uint32_t)(0x273DF50u), (uint32_t)(esi));
    TS32((uint32_t)(0x273DF54u), (uint32_t)(esi));
L_2728B17:
    ecx = (uint32_t)((uint32_t)0x273DF30u);
    esp -= 4; M32(esp) = 0x2728B21u; SPILL(); f_270C480(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x273DF30u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_270BB60;
}

void f_2728B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728B30;
L_27108D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x198u));
    ebx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)(logic32(0, &f));
L_27108E0:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4Cu, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    esp -= 4; M32(esp) = 0x27108EBu; SPILL(); f_271B800(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_271090E;
    goto L_27108F3;
L_27108F3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_271090B;
    goto L_27108F9;
L_27108F9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2710909u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_271090B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_271090E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_2710931;
    goto L_2710918;
L_2710918:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_271092E;
    goto L_271091C;
L_271091C:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271092Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_271092E:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2710931:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_27108E0;
    goto L_2710934;
L_2710934:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728B30:
    ecx = (uint32_t)((uint32_t)0x273E078u);
    goto L_27108D0;
}

void f_2728B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728B40;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728B40:
    ecx = (uint32_t)((uint32_t)0x273E238u);
    goto L_2718FB0;
}

void f_2728B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2728B50:
    ecx = (uint32_t)((uint32_t)0x2732758u);
    { uint32_t t_ = TL32((uint32_t)(0x272A0ECu)); esp -= 4; M32(esp) = 0x2728B5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0x27326C0u);
    esp -= 4; M32(esp) = 0x2728B65u; SPILL(); f_2711210(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x27326C8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2728B9B;
    goto L_2728B6E;
L_2728B6E:
    eax = (uint32_t)(TL32((uint32_t)(0x27326C0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2728B91;
    goto L_2728B77;
L_2728B77:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2728B87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x27326C0u), (uint32_t)((uint32_t)0x0u));
L_2728B91:
    TS32((uint32_t)(0x27326C4u), (uint32_t)((uint32_t)0x0u));
L_2728B9B:
    esp += 4; SPILL(); return;
}

void f_2728BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728BA0;
L_2718FB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718FD7;
    goto L_2718FC7;
L_2718FC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718FCDu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2718FD7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728BA0:
    ecx = (uint32_t)((uint32_t)0x273E2A8u);
    goto L_2718FB0;
}

void f_2728BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728BB0;
L_2711730:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2711739u; SPILL(); f_2711680(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2711766;
    goto L_2711749;
L_2711749:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2711763;
    goto L_2711750;
L_2711750:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2711760u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2711763:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2711766:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2711791;
    goto L_2711774;
L_2711774:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_271178E;
    goto L_271177B;
L_271177B:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271178Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_271178E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2711791:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728BB0:
    ecx = (uint32_t)((uint32_t)0x273289Cu);
    goto L_2711730;
}

void f_2728BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728BC0;
L_27119F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x27119F8u; SPILL(); f_2711800(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2711A21;
    goto L_27119FE;
L_27119FE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2711A1A;
    goto L_2711A04;
L_2711A04:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2711A14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2711A1A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2711A21:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2711A4D;
    goto L_2711A2C;
L_2711A2C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2711A46;
    goto L_2711A30;
L_2711A30:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2711A40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2711A46:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2711A4D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728BC0:
    eax = (uint32_t)(TL32((uint32_t)(0x273E2F4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2728BD2;
    goto L_2728BC9;
L_2728BC9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2728BCFu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2728BD2:
    ecx = (uint32_t)((uint32_t)0x273E2FCu);
    esp -= 4; M32(esp) = 0x2728BDCu; SPILL(); f_27117A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x273E2FCu);
    goto L_27119F0;
}

void f_2728BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728BF0;
L_2714E00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2714E08u; SPILL(); f_2714760(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2714E31;
    goto L_2714E0E;
L_2714E0E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2714E2A;
    goto L_2714E14;
L_2714E14:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714E24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2714E2A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2714E31:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2714E5D;
    goto L_2714E3C;
L_2714E3C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2714E56;
    goto L_2714E40;
L_2714E40:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714E50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2714E56:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2714E5D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728BF0:
    ecx = (uint32_t)((uint32_t)0x273E350u);
    goto L_2714E00;
}

void f_2728C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C00;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C00:
    ecx = (uint32_t)((uint32_t)0x273E4ACu);
    goto L_2714E60;
}

void f_2728C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C10;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C10:
    ecx = (uint32_t)((uint32_t)0x273E4CCu);
    goto L_2714E60;
}

void f_2728C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C20;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C20:
    ecx = (uint32_t)((uint32_t)0x273E4ECu);
    goto L_2714E60;
}

void f_2728C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C30;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C30:
    ecx = (uint32_t)((uint32_t)0x273E50Cu);
    goto L_2714E60;
}

void f_2728C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C40;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C40:
    ecx = (uint32_t)((uint32_t)0x273E52Cu);
    goto L_2714E60;
}

void f_2728C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C50;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C50:
    ecx = (uint32_t)((uint32_t)0x273E54Cu);
    goto L_2714E60;
}

void f_2728C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C60;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C60:
    ecx = (uint32_t)((uint32_t)0x273E56Cu);
    goto L_2714E60;
}

void f_2728C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C70;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C70:
    ecx = (uint32_t)((uint32_t)0x273E58Cu);
    goto L_2714E60;
}

void f_2728C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C80;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C80:
    ecx = (uint32_t)((uint32_t)0x273E5ACu);
    goto L_2714E60;
}

void f_2728C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728C90;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728C90:
    ecx = (uint32_t)((uint32_t)0x273E5CCu);
    goto L_2714E60;
}

void f_2728CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728CA0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728CA0:
    ecx = (uint32_t)((uint32_t)0x273E5ECu);
    goto L_2714E60;
}

void f_2728CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728CB0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728CB0:
    ecx = (uint32_t)((uint32_t)0x273E60Cu);
    goto L_2714E60;
}

void f_2728CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728CC0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728CC0:
    ecx = (uint32_t)((uint32_t)0x273E62Cu);
    goto L_2714E60;
}

void f_2728CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728CD0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728CD0:
    ecx = (uint32_t)((uint32_t)0x273E64Cu);
    goto L_2714E60;
}

void f_2728CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728CE0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728CE0:
    ecx = (uint32_t)((uint32_t)0x273E66Cu);
    goto L_2714E60;
}

void f_2728CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728CF0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728CF0:
    ecx = (uint32_t)((uint32_t)0x273E68Cu);
    goto L_2714E60;
}

void f_2728D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D00;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D00:
    ecx = (uint32_t)((uint32_t)0x273E6ACu);
    goto L_2714E60;
}

void f_2728D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D10;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D10:
    ecx = (uint32_t)((uint32_t)0x273E6CCu);
    goto L_2714E60;
}

void f_2728D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D20;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D20:
    ecx = (uint32_t)((uint32_t)0x273E6ECu);
    goto L_2714E60;
}

void f_2728D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D30;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D30:
    ecx = (uint32_t)((uint32_t)0x273E70Cu);
    goto L_2714E60;
}

void f_2728D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D40;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D40:
    ecx = (uint32_t)((uint32_t)0x273E72Cu);
    goto L_2714E60;
}

void f_2728D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D50;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D50:
    ecx = (uint32_t)((uint32_t)0x273E74Cu);
    goto L_2714E60;
}

void f_2728D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D60;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D60:
    ecx = (uint32_t)((uint32_t)0x273E76Cu);
    goto L_2714E60;
}

void f_2728D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D70;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D70:
    ecx = (uint32_t)((uint32_t)0x273E78Cu);
    goto L_2714E60;
}

void f_2728D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D80;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D80:
    ecx = (uint32_t)((uint32_t)0x273E7ACu);
    goto L_2714E60;
}

void f_2728D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728D90;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728D90:
    ecx = (uint32_t)((uint32_t)0x273E7CCu);
    goto L_2714E60;
}

void f_2728DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728DA0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728DA0:
    ecx = (uint32_t)((uint32_t)0x273E7ECu);
    goto L_2714E60;
}

void f_2728DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728DB0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728DB0:
    ecx = (uint32_t)((uint32_t)0x273E80Cu);
    goto L_2714E60;
}

void f_2728DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728DC0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728DC0:
    ecx = (uint32_t)((uint32_t)0x273E82Cu);
    goto L_2714E60;
}

void f_2728DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728DD0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728DD0:
    ecx = (uint32_t)((uint32_t)0x273E84Cu);
    goto L_2714E60;
}

void f_2728DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728DE0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728DE0:
    ecx = (uint32_t)((uint32_t)0x273E86Cu);
    goto L_2714E60;
}

void f_2728DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728DF0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728DF0:
    ecx = (uint32_t)((uint32_t)0x273E88Cu);
    goto L_2714E60;
}

void f_2728E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E00;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E00:
    ecx = (uint32_t)((uint32_t)0x273E8ACu);
    goto L_2714E60;
}

void f_2728E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E10;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E10:
    ecx = (uint32_t)((uint32_t)0x273E8CCu);
    goto L_2714E60;
}

void f_2728E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E20;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E20:
    ecx = (uint32_t)((uint32_t)0x273E8ECu);
    goto L_2714E60;
}

void f_2728E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E30;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E30:
    ecx = (uint32_t)((uint32_t)0x273E90Cu);
    goto L_2714E60;
}

void f_2728E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E40;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E40:
    ecx = (uint32_t)((uint32_t)0x273E92Cu);
    goto L_2714E60;
}

void f_2728E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E50;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E50:
    ecx = (uint32_t)((uint32_t)0x273E94Cu);
    goto L_2714E60;
}

void f_2728E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E60;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E60:
    ecx = (uint32_t)((uint32_t)0x273E96Cu);
    goto L_2714E60;
}

void f_2728E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E70;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E70:
    ecx = (uint32_t)((uint32_t)0x273E98Cu);
    goto L_2714E60;
}

void f_2728E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E80;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E80:
    ecx = (uint32_t)((uint32_t)0x273E9ACu);
    goto L_2714E60;
}

void f_2728E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728E90;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728E90:
    ecx = (uint32_t)((uint32_t)0x273E9CCu);
    goto L_2714E60;
}

void f_2728EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728EA0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728EA0:
    ecx = (uint32_t)((uint32_t)0x273E9ECu);
    goto L_2714E60;
}

void f_2728EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728EB0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728EB0:
    ecx = (uint32_t)((uint32_t)0x273EA0Cu);
    goto L_2714E60;
}

void f_2728EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728EC0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728EC0:
    ecx = (uint32_t)((uint32_t)0x273EA2Cu);
    goto L_2714E60;
}

void f_2728ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728ED0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728ED0:
    ecx = (uint32_t)((uint32_t)0x273EA4Cu);
    goto L_2714E60;
}

void f_2728EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728EE0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728EE0:
    ecx = (uint32_t)((uint32_t)0x273EA6Cu);
    goto L_2714E60;
}

void f_2728EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728EF0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728EF0:
    ecx = (uint32_t)((uint32_t)0x273EA8Cu);
    goto L_2714E60;
}

void f_2728F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F00;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F00:
    ecx = (uint32_t)((uint32_t)0x273EAACu);
    goto L_2714E60;
}

void f_2728F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F10;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F10:
    ecx = (uint32_t)((uint32_t)0x273EACCu);
    goto L_2714E60;
}

void f_2728F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F20;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F20:
    ecx = (uint32_t)((uint32_t)0x273EAECu);
    goto L_2714E60;
}

void f_2728F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F30;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F30:
    ecx = (uint32_t)((uint32_t)0x273EB0Cu);
    goto L_2714E60;
}

void f_2728F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F40;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F40:
    ecx = (uint32_t)((uint32_t)0x273EB2Cu);
    goto L_2714E60;
}

void f_2728F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F50;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F50:
    ecx = (uint32_t)((uint32_t)0x273EB4Cu);
    goto L_2714E60;
}

void f_2728F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F60;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F60:
    ecx = (uint32_t)((uint32_t)0x273EB6Cu);
    goto L_2714E60;
}

void f_2728F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F70;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F70:
    ecx = (uint32_t)((uint32_t)0x273EB8Cu);
    goto L_2714E60;
}

void f_2728F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F80;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F80:
    ecx = (uint32_t)((uint32_t)0x273EBACu);
    goto L_2714E60;
}

void f_2728F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728F90;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728F90:
    ecx = (uint32_t)((uint32_t)0x273EBCCu);
    goto L_2714E60;
}

void f_2728FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728FA0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728FA0:
    ecx = (uint32_t)((uint32_t)0x273EBECu);
    goto L_2714E60;
}

void f_2728FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728FB0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728FB0:
    ecx = (uint32_t)((uint32_t)0x273EC0Cu);
    goto L_2714E60;
}

void f_2728FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728FC0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728FC0:
    ecx = (uint32_t)((uint32_t)0x273EC2Cu);
    goto L_2714E60;
}

void f_2728FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728FD0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728FD0:
    ecx = (uint32_t)((uint32_t)0x273EC4Cu);
    goto L_2714E60;
}

void f_2728FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728FE0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728FE0:
    ecx = (uint32_t)((uint32_t)0x273EC6Cu);
    goto L_2714E60;
}

void f_2728FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2728FF0;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2728FF0:
    ecx = (uint32_t)((uint32_t)0x273EC8Cu);
    goto L_2714E60;
}

void f_2729000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2729000;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2729000:
    ecx = (uint32_t)((uint32_t)0x273ECACu);
    goto L_2714E60;
}

void f_2729010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2729010;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2729010:
    ecx = (uint32_t)((uint32_t)0x273ECCCu);
    goto L_2714E60;
}

void f_2729020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2729020;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2729020:
    ecx = (uint32_t)((uint32_t)0x273ECECu);
    goto L_2714E60;
}

void f_2729030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2729030;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2729030:
    ecx = (uint32_t)((uint32_t)0x273ED0Cu);
    goto L_2714E60;
}

void f_2729040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2729040;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2729040:
    ecx = (uint32_t)((uint32_t)0x273ED2Cu);
    goto L_2714E60;
}

void f_2729050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2729050;
L_2714E60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714E85;
    goto L_2714E6E;
L_2714E6E:
    edi = (uint32_t)(edi);
L_2714E70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714E7Cu; SPILL(); f_27104C0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_2714E70;
    goto L_2714E85;
L_2714E85:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714EAA;
    goto L_2714E8D;
L_2714E8D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714EA7;
    goto L_2714E94;
L_2714E94:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714EA7:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714EAA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714ECF;
    goto L_2714EB5;
L_2714EB5:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714ECC;
    goto L_2714EB9;
L_2714EB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714EC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_2714ECC:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
L_2714ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2729050:
    ecx = (uint32_t)((uint32_t)0x273ED4Cu);
    goto L_2714E60;
}

void f_2729060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2729060:
    eax = (uint32_t)(TL32((uint32_t)(0x273EEECu)));
    TS32((uint32_t)(0x273EEC8u), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(0x273EEE0u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2729090;
    goto L_272907D;
L_272907D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2729083u; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x273EEECu), (uint32_t)((uint32_t)0x0u));
L_2729090:
    TS32((uint32_t)(0x273EEC8u), (uint32_t)((uint32_t)0x272D2E4u));
    esp += 4; SPILL(); return;
}

void f_27290A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27290A0:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F054u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_27290CA;
    goto L_27290AD;
L_27290AD:
    esp -= 4; M32(esp) = 0x27290B2u; SPILL(); f_271B710(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0x27290BAu; SPILL(); f_271AF50(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27290C1u; SPILL(); f_271B790(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27290C7u; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27290CA:
    TS32((uint32_t)(0x273F054u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

