#include "funcs_client.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];


#line 22385 "/home/xhyn/.gemini/antigravity/scratch/l4d2-android/gen/client_15.c"
void f_3049A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_3049A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x278u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x341AC70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(TL32((uint32_t)(edi + ecx*8 + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edi = (uint32_t)((uint32_t)(edi + edi*8));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(eax + 0x58u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x3049A85u; SPILL(); f_2EA49F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x3049A97u; SPILL(); f_2EA48D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x3049AAFu; SPILL(); f_2EA4870(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x190u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_3049ACD;
    goto L_3049AB9;
L_3049AB9:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x10u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_3049ACD;
    goto L_3049AC3;
L_3049AC3:
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(edx);
    goto L_3049AD7;
L_3049ACD:
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)((uint32_t)0x0u);
L_3049AD7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDBCu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*8)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x58u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x3049B12u; SPILL(); f_2EA48A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDACu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x190u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_3049B4F;
    goto L_3049B2A;
L_3049B2A:
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_3049B47;
    goto L_3049B39;
L_3049B39:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFDB0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = (uint32_t)(eax);
    goto L_3049B59;
L_3049B47:
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = (uint32_t)(edx);
    goto L_3049B59;
L_3049B4F:
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = (uint32_t)((uint32_t)0x0u);
L_3049B59:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(dec32(eax, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x1Cu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) & (uint8_t)0x40u), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = (float)(int32_t)eax;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = c->xmm[0].u[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_3049C29;
    goto L_3049BE6;
L_3049BE6:
    esp -= 4; M32(esp) = 0x3049BEBu; SPILL(); f_2EA3320(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_3049C34;
    goto L_3049BF5;
L_3049BF5:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFDCCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(eax);
    goto L_3049C34;
L_3049C29:
    esp -= 4; M32(esp) = 0x3049C2Eu; SPILL(); f_2EA3320(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)(eax);
L_3049C34:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(eax);
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(ecx + 0x9Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_3049CDD;
    goto L_3049C70;
L_3049C70:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_3049C90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + eax*4)) & ecx), &f);
    if (f.zf) goto L_3049CCE;
    goto L_3049C9E;
L_3049C9E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_3049CCE;
    goto L_3049CA8;
L_3049CA8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA4u)));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_3049CCE;
    goto L_3049CB8;
L_3049CB8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFDFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(edx);
    goto L_3049CD4;
L_3049CCE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
L_3049CD4:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDDCu)), &f);
    if ((f.sf != f.of)) goto L_3049C90;
    goto L_3049CDD;
L_3049CDD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_3049E55;
    goto L_3049CED;
L_3049CED:
    c->xmm[1].u[0] = M32((uint32_t)(0x322FA4Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_3049E09;
    goto L_3049D00;
L_3049D00:
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDFCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ecx + ebx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + ebx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + ebx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + ebx + 0xCu)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDFCu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esi + ecx*4)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + ecx*4 + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + ecx*4 + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFE00u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ecx + ebx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + ebx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + ebx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + ebx + 0xCu)) = c->xmm[1].u[0];
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFE00u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esi + ecx*4)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + ecx*4 + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + ecx*4 + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFE04u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ecx + ebx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + ebx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + ebx + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[1].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFE04u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    M32((uint32_t)(esi + ecx*4)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + ecx*4 + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFE08u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[1].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFE08u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_3049D00;
    goto L_3049E09;
L_3049E09:
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_304A41B;
    goto L_3049E11;
L_3049E11:
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDFCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[1].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDFCu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_3049E11;
    goto L_3049E50;
L_3049E50:
    goto L_304A41B;
L_3049E55:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_304A16E;
    goto L_3049E63;
L_3049E63:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(eax);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_304A0C3;
    goto L_3049E8A;
L_3049E8A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_3049E90:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    fpush(c, (double)MF32((uint32_t)(edx + ecx*4)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDFCu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    MF32((uint32_t)(esi + edx*4)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esi + edx*4));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFE00u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ecx + ebx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + ebx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(ecx + ebx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    fpush(c, (double)MF32((uint32_t)(edx + ecx*4)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    MF32((uint32_t)(esi + edx*4)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esi + edx*4));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFE04u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    fpush(c, (double)MF32((uint32_t)(edx + ecx*4)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    MF32((uint32_t)(esi + edx*4)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esi + edx*4));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDF8u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ecx + ebx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + ebx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    fpush(c, (double)MF32((uint32_t)(edx + ecx*4)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(esi + edx*4));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_3049E90;
    goto L_304A0C3;
L_304A0C3:
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_304A41B;
    goto L_304A0CB;
L_304A0CB:
    goto L_304A0D0;
L_304A0D0:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFDC8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ecx + ebx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + ebx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    fpush(c, (double)MF32((uint32_t)(edx + ecx*4)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFDFCu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(esi + edx*4));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(inc32(eax, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_304A0D0;
    goto L_304A169;
L_304A169:
    goto L_304A41B;
L_304A16E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_304A385;
    goto L_304A179;
L_304A179:
    esp = (uint32_t)((uint32_t)(esp));
L_304A180:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFDFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFDFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS32((uint32_t)(eax + ebx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS32((uint32_t)(eax + ebx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    TS32((uint32_t)(eax + ebx + 0x8u), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFDFCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(esi + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE00u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE00u)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS32((uint32_t)(eax + ebx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS32((uint32_t)(eax + ebx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    TS32((uint32_t)(eax + ebx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE00u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(esi + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE04u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE04u)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS32((uint32_t)(eax + ebx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFE04u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(esi + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFDF8u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFDF8u)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS32((uint32_t)(eax + ebx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS32((uint32_t)(eax + ebx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFDF8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(esi + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_304A180;
    goto L_304A385;
L_304A385:
    (void)sub32(ecx, edx, &f);
    if ((f.sf == f.of)) goto L_304A41B;
    goto L_304A38D;
L_304A38D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_304A390:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFDFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFDFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS32((uint32_t)(eax + ebx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    TS32((uint32_t)(eax + ebx + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFDFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    fpush(c, (double)MF32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x24u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_304A390;
    goto L_304A41B;
L_304A41B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x5Cu)), edx, &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD9Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_304A65C;
    goto L_304A431;
L_304A431:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDD4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_304A65C;
    goto L_304A43E;
L_304A43E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_304A65C;
    goto L_304A44B;
L_304A44B:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFD98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_304A565;
    goto L_304A45C;
L_304A45C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edx + 0x9Cu)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_304A78C;
    goto L_304A476;
L_304A476:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
L_304A480:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_304A4E1;
    goto L_304A490;
L_304A490:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & edi), &f);
    if (f.zf) goto L_304A4E1;
    goto L_304A49E;
L_304A49E:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFD98u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + edx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x304A4D9u; SPILL(); f_3048A20(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    goto L_304A53B;
L_304A4E1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_304A4F3;
    goto L_304A4EE;
L_304A4EE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    goto L_304A50D;
L_304A4F3:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_304A4FC;
    goto L_304A4F7;
L_304A4F7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    goto L_304A50D;
L_304A4FC:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_304A506;
    goto L_304A501;
L_304A501:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_304A50D;
    goto L_304A506;
L_304A506:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x6u, &f));
L_304A50D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_304A517;
    goto L_304A512;
L_304A512:
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    goto L_304A53B;
L_304A517:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_304A525;
    goto L_304A51C;
L_304A51C:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x6u, &f));
    goto L_304A53B;
L_304A525:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_304A52F;
    goto L_304A52A;
L_304A52A:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_304A53B;
L_304A52F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_304A53B;
    goto L_304A534;
L_304A534:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0xCu, &f));
L_304A53B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFDC0u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_304A480;
    goto L_304A560;
L_304A560:
    goto L_304A78C;
L_304A565:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x9Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_304A78C;
    goto L_304A579;
L_304A579:
    esp = (uint32_t)((uint32_t)(esp));
L_304A580:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_304A5DF;
    goto L_304A590;
L_304A590:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + eax*4)) & ecx), &f);
    if (f.zf) goto L_304A5DF;
    goto L_304A5A1;
L_304A5A1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + edx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x304A5D1u; SPILL(); f_3048E40(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(eax);
    goto L_304A63E;
L_304A5DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_304A5F6;
    goto L_304A5F1;
L_304A5F1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x6u, &f));
    goto L_304A60E;
L_304A5F6:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_304A5FF;
    goto L_304A5FA;
L_304A5FA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x6u, &f));
    goto L_304A60E;
L_304A5FF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_304A607;
    goto L_304A603;
L_304A603:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_304A60E;
    goto L_304A607;
L_304A607:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x6u, &f));
L_304A60E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_304A617;
    goto L_304A612;
L_304A612:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x6u, &f));
    goto L_304A638;
L_304A617:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_304A624;
    goto L_304A61B;
L_304A61B:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0x6u, &f));
    goto L_304A638;
L_304A624:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_304A62D;
    goto L_304A628;
L_304A628:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    goto L_304A638;
L_304A62D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_304A638;
    goto L_304A631;
L_304A631:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDE4u)), (uint32_t)0xCu, &f));
L_304A638:
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(ecx);
L_304A63E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFDC0u)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_304A580;
    goto L_304A657;
L_304A657:
    goto L_304A78C;
L_304A65C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDA8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_304A9CE;
    goto L_304A669;
L_304A669:
    esp = (uint32_t)((uint32_t)(esp));
L_304A670:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.cf) goto L_304A78C;
    goto L_304A680;
L_304A680:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_304A770;
    goto L_304A6A3;
L_304A6A3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + eax*4)) & ecx), &f);
    if (f.zf) goto L_304A770;
    goto L_304A6B8;
L_304A6B8:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_304A770;
    goto L_304A6C6;
L_304A6C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA4u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + eax*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_304A770;
    goto L_304A6DA;
L_304A6DA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDBCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFD98u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD90u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFD94u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x304A71Du; SPILL(); f_3047EE0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFD98u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDBCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD90u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(esi + eax*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFD94u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x304A761u; SPILL(); f_3048510(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x58u)), &f)));
L_304A770:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_304A78C;
    goto L_304A77F;
L_304A77F:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDA8u)), eax, &f));
    if (!f.zf) goto L_304A670;
    goto L_304A78C;
L_304A78C:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_304A7DD;
    goto L_304A799;
L_304A799:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFDB8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFDB0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    esp -= 4; M32(esp) = 0x304A7DAu; SPILL(); f_3049250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
L_304A7DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_304AA0E;
    goto L_304A7ED;
L_304A7ED:
    edi = (uint32_t)(TL32((uint32_t)(0x34DC9B8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x34DC9BCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_304A82C;
    goto L_304A7FC;
L_304A7FC:
    esp = (uint32_t)((uint32_t)(esp));
L_304A800:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34DC9B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x3229270u)); esp -= 4; M32(esp) = 0x304A814u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_304A84C;
    goto L_304A81B;
L_304A81B:
    edi = (uint32_t)(TL32((uint32_t)(0x34DC9B8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x34DC9BCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_304A800;
    goto L_304A82C;
L_304A82C:
    ecx = (uint32_t)(TL32((uint32_t)(0x32292B4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1813u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x304A840u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_304A854;
    goto L_304A844;
L_304A844:
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(eax);
    goto L_304A863;
L_304A84C:
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(edi);
    goto L_304A86D;
L_304A854:
    ecx = (uint32_t)((uint32_t)(eax + 0x13u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF0u), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(ecx);
L_304A863:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDD4u)) & (uint8_t)0xFu), &f);
    if (f.zf) goto L_304A86D;
    goto L_304A86C;
L_304A86C:
    SPILL(); rt_int3(c, 0x304A86Cu);
L_304A86D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + 0x48u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_304A956;
    goto L_304A89C;
L_304A89C:
    esp = (uint32_t)((uint32_t)(esp));
L_304A8A0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x304A8A6u; SPILL(); f_2EA3700(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_304A956;
    goto L_304A8AE;
L_304A8AE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_304A93A;
    goto L_304A8CC;
L_304A8CC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & edi), &f);
    if (f.zf) goto L_304A93A;
    goto L_304A8DD;
L_304A8DD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + ecx*4)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_304A93A;
    goto L_304A8ED;
L_304A8ED:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & edi), &f);
    if (f.zf) goto L_304A93A;
    goto L_304A8F5;
L_304A8F5:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFD98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD88u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDBCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    esp -= 4; M32(esp) = 0x304A937u; SPILL(); f_30485B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_304A93A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x48u)), &f);
    if ((f.sf != f.of)) goto L_304A8A0;
    goto L_304A956;
L_304A956:
    ecx = (uint32_t)(TL32((uint32_t)(0x34DC9BCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x34DC9B8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    edi = (uint32_t)(TL32((uint32_t)(0x3229270u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x10001u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34DC9B8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x304A980u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_304AA0E;
    goto L_304A98B;
L_304A98B:
    goto L_304A990;
L_304A990:
    ecx = (uint32_t)(TL32((uint32_t)(0x34DC9BCu)));
    eax = (uint32_t)(TL32((uint32_t)(0x34DC9B8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x10001u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34DC9B8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x304A9B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_304A990;
    goto L_304A9BD;
L_304A9BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x304A9CAu; SPILL(); f_317F353(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_304A9CE:
    fpush(c, 1.0);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFDB0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    esp -= 4; M32(esp) = 0x304AA0Bu; SPILL(); f_3049250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
L_304AA0E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x304AA1Bu; SPILL(); f_317F353(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}
