#include "funcs_studiorender.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_210B870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210B870:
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
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx)), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
L_210B904:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edi*2)));
    TS32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210B904;
    goto L_210B929;
L_210B929:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210BBA9;
    goto L_210B93A;
L_210B93A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    goto L_210B956;
L_210B950:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_210B956:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    esi = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210B98Eu; SPILL(); f_2109300(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x24u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x24u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)(edx + edi*8));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1ACu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210B950;
    goto L_210BBA9;
L_210BBA9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210BBCDu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210BBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210BBE0:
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
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)(add32(esi, edi, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x210BC73u; SPILL(); f_2114C80(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(logic32(0, &f));
L_210BC80:
    eax = (uint32_t)(TL16((uint32_t)(edi + edx*2)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    TS32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210BC80;
    goto L_210BCA4;
L_210BCA4:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210BF1A;
    goto L_210BCB5;
L_210BCB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    goto L_210BCC6;
L_210BCC3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_210BCC6:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    esi = (uint32_t)((uint32_t)(edi + edi*2));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210BCFFu; SPILL(); f_2109300(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x24u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x24u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)(edx + edi*8));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1ACu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210BCC3;
    goto L_210BF1A;
L_210BF1A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210BF3Eu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210BF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210BF50:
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
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x210BFEBu; SPILL(); f_2112220(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    esp -= 4; M32(esp) = 0x210BFF5u; SPILL(); f_2114C80(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(logic32(0, &f));
L_210C002:
    eax = (uint32_t)(TL16((uint32_t)(edi + edx*2)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    TS32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210C002;
    goto L_210C026;
L_210C026:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210C29C;
    goto L_210C037;
L_210C037:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    goto L_210C048;
L_210C045:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_210C048:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    esi = (uint32_t)((uint32_t)(edi + edi*2));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210C081u; SPILL(); f_2109300(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x24u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x24u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)(edx + edi*8));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1ACu)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210C045;
    goto L_210C29C;
L_210C29C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210C2C0u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210C2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210C2D0:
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
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(edx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx)), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
L_210C36A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + edi*2)));
    TS32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210C36A;
    goto L_210C38F;
L_210C38F:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210C645;
    goto L_210C3A0;
L_210C3A0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    goto L_210C3B7;
L_210C3B1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_210C3B7:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x210C3F2u; SPILL(); f_2109300(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_210C42B;
    goto L_210C402;
L_210C402:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + esi*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (!f.zf) goto L_210C42B;
    goto L_210C40F;
L_210C40F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx + esi*4 + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8 + 0x4u));
    esi = (uint32_t)((uint32_t)(edx + 0x10u));
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    goto L_210C43A;
L_210C42B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    edx = (uint32_t)((uint32_t)(edi + 0x10u));
    esi = (uint32_t)((uint32_t)(edi + 0x1Cu));
L_210C43A:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210C3B1;
    goto L_210C645;
L_210C645:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210C669u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210C670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210C670:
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
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)(add32(esi, edi, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x210C709u; SPILL(); f_2114C80(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(logic32(0, &f));
L_210C716:
    eax = (uint32_t)(TL16((uint32_t)(edi + edx*2)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    TS32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210C716;
    goto L_210C73A;
L_210C73A:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210C9F2;
    goto L_210C74B;
L_210C74B:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    goto L_210C763;
L_210C760:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_210C763:
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x210C79Fu; SPILL(); f_2109300(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_210C7D8;
    goto L_210C7AF;
L_210C7AF:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + esi*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (!f.zf) goto L_210C7D8;
    goto L_210C7BC;
L_210C7BC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx + esi*4 + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8 + 0x4u));
    esi = (uint32_t)((uint32_t)(edx + 0x10u));
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    goto L_210C7E7;
L_210C7D8:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    edx = (uint32_t)((uint32_t)(edi + 0x10u));
    esi = (uint32_t)((uint32_t)(edi + 0x1Cu));
L_210C7E7:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210C760;
    goto L_210C9F2;
L_210C9F2:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210CA16u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210CA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210CA20:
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
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ecx + 0x4u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edi));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x210CAC1u; SPILL(); f_2112220(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x21B2120u);
    esp -= 4; M32(esp) = 0x210CACBu; SPILL(); f_2114C80(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(logic32(0, &f));
    goto L_210CAE0;
L_210CAE0:
    eax = (uint32_t)(TL16((uint32_t)(esi + edx*2)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    TS32((uint32_t)(ebp + edx*4 + 0xFFFFFFECu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_210CAE0;
    goto L_210CB04;
L_210CB04:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_210CDB5;
    goto L_210CB15;
L_210CB15:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    goto L_210CB26;
L_210CB23:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_210CB26:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFECu));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x210CB62u; SPILL(); f_2109300(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_210CB9B;
    goto L_210CB72;
L_210CB72:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + esi*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0x3835B4u)), &f);
    if (!f.zf) goto L_210CB9B;
    goto L_210CB7F;
L_210CB7F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3835C4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx + esi*4 + 0x2u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + edx*8 + 0x4u));
    esi = (uint32_t)((uint32_t)(edx + 0x10u));
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    goto L_210CBAA;
L_210CB9B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    edx = (uint32_t)((uint32_t)(edi + 0x10u));
    esi = (uint32_t)((uint32_t)(edi + 0x1Cu));
L_210CBAA:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x28u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_210CB23;
    goto L_210CDB5;
L_210CDB5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1A8u)), ecx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210CDD9u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_210CDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210CDE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x278u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    if (f.zf) goto L_210D3AB;
    goto L_210CE1F;
L_210CE1F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_210D3AB;
    goto L_210CE30;
L_210CE30:
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210CE42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_210CE59;
    goto L_210CE50;
L_210CE50:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210CE59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210CE59:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_210CE7C;
    goto L_210CE64;
L_210CE64:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7CCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210CE6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7CCu)));
    { uint32_t v_ = 0x218E3B0u; esp -= 4; M32(esp) = v_; }
    goto L_210CE92;
L_210CE7C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7D0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210CE87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7D0u)));
    { uint32_t v_ = 0x218E3B4u; esp -= 4; M32(esp) = v_; }
L_210CE92:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = 0x217E44Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210CEA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA4u)));
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210D397;
    goto L_210CEBC;
L_210CEBC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    goto L_210CF0C;
L_210CEE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    goto L_210CF0C;
L_210CF00:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
L_210CF0C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_210CF18;
    goto L_210CF11;
L_210CF11:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_210CF1C;
L_210CF18:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_210CF1C:
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_210CF30;
    goto L_210CF29;
L_210CF29:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_210CF35;
L_210CF30:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_210CF35:
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_210CF49;
    goto L_210CF42;
L_210CF42:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_210CF4E;
L_210CF49:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_210CF4E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD88u)));
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx + 0x9Cu)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210CF79u; SPILL(); f_216B730(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB0u)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_210CF00;
    goto L_210CF95;
L_210CF95:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000007u), &f));
    if (!f.sf) goto L_210CFAB;
    goto L_210CFA6;
L_210CFA6:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFF8u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_210CFAB:
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210CFBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_210D038;
    goto L_210CFC6;
L_210CFC6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_210D019;
    goto L_210CFDA;
L_210CFDA:
    c->xmm[0].u[0] = M32((uint32_t)(0x217E448u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x218B140u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x218B13Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x218B138u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    goto L_210D036;
L_210D019:
    fpush(c, (double)MF32((uint32_t)(esi + 0x218B140u)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x218B13Cu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x218B138u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_210D036:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210D038u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210D038:
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)((uint32_t)0x218B0D8u);
L_210D042:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210D053u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFE70u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210D0D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D0E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE58u)));
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)0x29u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA8u));
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)((uint32_t)0x6u);
    M8((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0xFFFFFFFFu, &f);
    edi = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFF50u)) = (uint8_t)(((uint8_t)ebx));
    if (!f.zf) goto L_210D18A;
    goto L_210D175;
L_210D175:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE54u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_210D18A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB0u)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(eax);
    goto L_210D226;
L_210D220:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
L_210D226:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA8u));
    esp -= 4; M32(esp) = 0x210D24Cu; SPILL(); f_2109B80(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_210D220;
    goto L_210D252;
L_210D252:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE70u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_210D2BE;
    goto L_210D25A;
L_210D25A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_210D2AB;
    goto L_210D268;
L_210D268:
    { jt_ = TL32((uint32_t)(eax*4 + 0x210D3BCu)); goto L_dispatch; }
L_210D26F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_210D2B1;
L_210D285:
    eax = (uint32_t)(logic32(0, &f));
    goto L_210D2B1;
L_210D289:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_210D2B1;
L_210D295:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_210D2B1;
L_210D2A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_210D2B1;
L_210D2AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
L_210D2B1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x210D2BEu; SPILL(); f_21027B0(c); RELOAD();
L_210D2BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D2E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D318u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_210D33A;
    goto L_210D322;
L_210D322:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D329u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210D33A;
    goto L_210D32D;
L_210D32D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D33Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210D33A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_210D35C;
    goto L_210D344;
L_210D344:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D34Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210D35C;
    goto L_210D34F;
L_210D34F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D35Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210D35C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x218B138u, &f);
    if ((f.sf != f.of)) goto L_210D042;
    goto L_210D374;
L_210D374:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA4u)));
    M32((uint32_t)(ebp + 0xFFFFFDACu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDACu)), (uint32_t)0x44u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_210CEE0;
    goto L_210D397;
L_210D397:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210D3A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210D3A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_210D3AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210D3B6u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x210CDE0u: goto L_210CDE0; case 0x210CE1Fu: goto L_210CE1F; case 0x210CE30u: goto L_210CE30; case 0x210CE50u: goto L_210CE50; case 0x210CE59u: goto L_210CE59; case 0x210CE64u: goto L_210CE64; case 0x210CE7Cu: goto L_210CE7C; case 0x210CE92u: goto L_210CE92; case 0x210CEBCu: goto L_210CEBC; case 0x210CEE0u: goto L_210CEE0; case 0x210CF00u: goto L_210CF00; case 0x210CF0Cu: goto L_210CF0C; case 0x210CF11u: goto L_210CF11; case 0x210CF18u: goto L_210CF18; case 0x210CF1Cu: goto L_210CF1C; case 0x210CF29u: goto L_210CF29; case 0x210CF30u: goto L_210CF30; case 0x210CF35u: goto L_210CF35; case 0x210CF42u: goto L_210CF42; case 0x210CF49u: goto L_210CF49; case 0x210CF4Eu: goto L_210CF4E; case 0x210CF95u: goto L_210CF95; case 0x210CFA6u: goto L_210CFA6; case 0x210CFABu: goto L_210CFAB; case 0x210CFC6u: goto L_210CFC6; case 0x210CFDAu: goto L_210CFDA; case 0x210D019u: goto L_210D019; case 0x210D036u: goto L_210D036; case 0x210D038u: goto L_210D038; case 0x210D042u: goto L_210D042; case 0x210D175u: goto L_210D175; case 0x210D18Au: goto L_210D18A; case 0x210D220u: goto L_210D220; case 0x210D226u: goto L_210D226; case 0x210D252u: goto L_210D252; case 0x210D25Au: goto L_210D25A; case 0x210D268u: goto L_210D268; case 0x210D26Fu: goto L_210D26F; case 0x210D285u: goto L_210D285; case 0x210D289u: goto L_210D289; case 0x210D295u: goto L_210D295; case 0x210D2A1u: goto L_210D2A1; case 0x210D2ABu: goto L_210D2AB; case 0x210D2B1u: goto L_210D2B1; case 0x210D2BEu: goto L_210D2BE; case 0x210D322u: goto L_210D322; case 0x210D32Du: goto L_210D32D; case 0x210D33Au: goto L_210D33A; case 0x210D344u: goto L_210D344; case 0x210D34Fu: goto L_210D34F; case 0x210D35Cu: goto L_210D35C; case 0x210D374u: goto L_210D374; case 0x210D397u: goto L_210D397; case 0x210D3ABu: goto L_210D3AB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_210D3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210D3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x298u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D422u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD7Cu)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_210D439;
    goto L_210D430;
L_210D430:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D439u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210D439:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    M32((uint32_t)(ebp + 0xFFFFFD78u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x9Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210DB4D;
    goto L_210D451;
L_210D451:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB0u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(edx);
L_210D473:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD9Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_210DB1B;
    goto L_210D484;
L_210D484:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + eax + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(eax + esi*8 + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = c->xmm[4].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + eax + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + esi*8 + 0x1Cu));
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + esi*8 + 0x2Cu));
    c->xmm[3] = c->xmm[1];
    c->xmm[5] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_210D4E0;
    goto L_210D4D6;
L_210D4D6:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_210D4EA;
    goto L_210D4DB;
L_210D4DB:
    c->xmm[5] = c->xmm[6];
    goto L_210D4ED;
L_210D4E0:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_210D4EA;
    goto L_210D4E5;
L_210D4E5:
    c->xmm[1] = c->xmm[6];
    goto L_210D4ED;
L_210D4EA:
    c->xmm[3] = c->xmm[6];
L_210D4ED:
    c->xmm[7] = c->xmm[1];
    c->xmm[6] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDACu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x210D53Bu; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFDACu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFD88u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFD8Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFD84u));
    c->xmm[4] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFD84u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDA4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDA4u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x210D5BBu; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(0x217E204u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFDA8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDACu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFD90u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFD94u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFD98u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDACu)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = c->xmm[6].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + esi*8 + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD70u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + esi*8 + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + esi*8 + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    goto L_210D680;
L_210D680:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_210D6D1;
    goto L_210D6B0;
L_210D6B0:
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    goto L_210D6EF;
L_210D6D1:
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xFFFFFFFCu));
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
L_210D6EF:
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_210D71E;
    goto L_210D6FD;
L_210D6FD:
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    goto L_210D73C;
L_210D71E:
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xFFFFFFFCu));
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
L_210D73C:
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_210D779;
    goto L_210D745;
L_210D745:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFD84u));
    M32((uint32_t)(eax + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0xFFFFFFFCu));
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFD8Cu));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
L_210D779:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_210D680;
    goto L_210D786;
L_210D786:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210D792u; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210D7A0u; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210D7AEu; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7D8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210D7CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)((uint32_t)0x218B0D8u);
L_210D7D4:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210D7E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFE70u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD6Cu)) = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210D863u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210D87Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE58u)));
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)0x29u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA8u));
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)((uint32_t)0x6u);
    M8((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0xFFFFFFFFu, &f);
    edi = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFF50u)) = (uint8_t)(((uint8_t)ebx));
    if (!f.zf) goto L_210D91C;
    goto L_210D907;
L_210D907:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE54u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_210D91C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB0u)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(eax);
    goto L_210D9B6;
L_210D9B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
L_210D9B6:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA8u));
    esp -= 4; M32(esp) = 0x210D9DCu; SPILL(); f_2109B80(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_210D9B0;
    goto L_210D9E2;
L_210D9E2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE70u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_210DA4E;
    goto L_210D9EA;
L_210D9EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_210DA3B;
    goto L_210D9F8;
L_210D9F8:
    { jt_ = TL32((uint32_t)(eax*4 + 0x210DB74u)); goto L_dispatch; }
L_210D9FF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_210DA41;
L_210DA15:
    eax = (uint32_t)(logic32(0, &f));
    goto L_210DA41;
L_210DA19:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_210DA41;
L_210DA25:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_210DA41;
L_210DA31:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_210DA41;
L_210DA3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
L_210DA41:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x210DA4Eu; SPILL(); f_21027B0(c); RELOAD();
L_210DA4E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DA70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DAA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_210DACA;
    goto L_210DAB2;
L_210DAB2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DAB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210DACA;
    goto L_210DABD;
L_210DABD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DACAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DACA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_210DAEC;
    goto L_210DAD4;
L_210DAD4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DADBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210DAEC;
    goto L_210DADF;
L_210DADF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DAECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DAEC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x218B138u, &f);
    if ((f.sf != f.of)) goto L_210D7D4;
    goto L_210DB04;
L_210DB04:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
L_210DB1B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD9Cu)), (uint32_t)0xD8u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD78u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edx + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_210D473;
    goto L_210DB4D;
L_210DB4D:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_210DB63;
    goto L_210DB51;
L_210DB51:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DB5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DB63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DB63:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210DB70u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x210D3E0u: goto L_210D3E0; case 0x210D430u: goto L_210D430; case 0x210D439u: goto L_210D439; case 0x210D451u: goto L_210D451; case 0x210D473u: goto L_210D473; case 0x210D484u: goto L_210D484; case 0x210D4D6u: goto L_210D4D6; case 0x210D4DBu: goto L_210D4DB; case 0x210D4E0u: goto L_210D4E0; case 0x210D4E5u: goto L_210D4E5; case 0x210D4EAu: goto L_210D4EA; case 0x210D4EDu: goto L_210D4ED; case 0x210D680u: goto L_210D680; case 0x210D6B0u: goto L_210D6B0; case 0x210D6D1u: goto L_210D6D1; case 0x210D6EFu: goto L_210D6EF; case 0x210D6FDu: goto L_210D6FD; case 0x210D71Eu: goto L_210D71E; case 0x210D73Cu: goto L_210D73C; case 0x210D745u: goto L_210D745; case 0x210D779u: goto L_210D779; case 0x210D786u: goto L_210D786; case 0x210D7D4u: goto L_210D7D4; case 0x210D907u: goto L_210D907; case 0x210D91Cu: goto L_210D91C; case 0x210D9B0u: goto L_210D9B0; case 0x210D9B6u: goto L_210D9B6; case 0x210D9E2u: goto L_210D9E2; case 0x210D9EAu: goto L_210D9EA; case 0x210D9F8u: goto L_210D9F8; case 0x210D9FFu: goto L_210D9FF; case 0x210DA15u: goto L_210DA15; case 0x210DA19u: goto L_210DA19; case 0x210DA25u: goto L_210DA25; case 0x210DA31u: goto L_210DA31; case 0x210DA3Bu: goto L_210DA3B; case 0x210DA41u: goto L_210DA41; case 0x210DA4Eu: goto L_210DA4E; case 0x210DAB2u: goto L_210DAB2; case 0x210DABDu: goto L_210DABD; case 0x210DACAu: goto L_210DACA; case 0x210DAD4u: goto L_210DAD4; case 0x210DADFu: goto L_210DADF; case 0x210DAECu: goto L_210DAEC; case 0x210DB04u: goto L_210DB04; case 0x210DB1Bu: goto L_210DB1B; case 0x210DB4Du: goto L_210DB4D; case 0x210DB51u: goto L_210DB51; case 0x210DB63u: goto L_210DB63; default: SPILL(); rt_call(c, jt_); return; }
}

void f_210DB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210DB90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DBA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_210DBB3;
    goto L_210DBAA;
L_210DBAA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DBB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DBB3:
    eax = (uint32_t)(TL32((uint32_t)(0x218E40Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210DC03;
    goto L_210DBBE;
L_210DBBE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0xC0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210DC02;
    goto L_210DBCB;
L_210DBCB:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210DBD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_210DC02;
    goto L_210DBD8;
L_210DBD8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x258u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DC02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DC02:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_210DC03:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_210DC19;
    goto L_210DC07;
L_210DC07:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DC10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DC19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DC19:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_210DC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210DC20:
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DC31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_210DC40;
    goto L_210DC37;
L_210DC37:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DC40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DC40:
    eax = (uint32_t)(TL32((uint32_t)(0x218E40Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210DC61;
    goto L_210DC4B;
L_210DC4B:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x258u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210DC61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DC61:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_210DC78;
    goto L_210DC65;
L_210DC65:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210DC6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_210DC78:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x210DC20u: goto L_210DC20; case 0x210DC37u: goto L_210DC37; case 0x210DC40u: goto L_210DC40; case 0x210DC4Bu: goto L_210DC4B; case 0x210DC61u: goto L_210DC61; case 0x210DC65u: goto L_210DC65; case 0x210DC78u: goto L_210DC78; default: SPILL(); rt_call(c, jt_); return; }
}

void f_210DC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210DC80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), edi, &f);
    if (f.zf) goto L_210DD5B;
    goto L_210DC93;
L_210DC93:
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DCA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_210DCB3;
    goto L_210DCAA;
L_210DCAA:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DCB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DCB3:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x154u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DCC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_210DD3A;
    goto L_210DCC9;
L_210DCC9:
    esp = (uint32_t)((uint32_t)(esp));
L_210DCD0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(TL32((uint32_t)(eax + edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_210DD2B;
    goto L_210DCD9;
L_210DCD9:
    (void)sub32(TL32((uint32_t)(eax + edi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210DD2B;
    goto L_210DCE0;
L_210DCE0:
    (void)sub32(TL32((uint32_t)(eax + edi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210DD2B;
    goto L_210DCE7;
L_210DCE7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x204u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DD02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210DD11u; SPILL(); f_210DB90(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210DD24u; SPILL(); f_2106700(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x210DD2Bu; SPILL(); f_210DC20(c); RELOAD();
L_210DD2B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x64u)), &f);
    if ((f.sf != f.of)) goto L_210DCD0;
    goto L_210DD3A;
L_210DD3A:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x154u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210DD48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210DD51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210DD5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_210DD5B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_210DD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210DD70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x214u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (f.zf) goto L_210DDE6;
    goto L_210DDAC;
L_210DDAC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x217E46Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x217E454u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x218E48Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x778u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E3D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DDDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x217E0F4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_210DDE6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E454u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t v_ = 0x217E46Cu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x217E100u)); esp -= 4; M32(esp) = 0x210DE22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210DE2Du; SPILL(); f_21028D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DE3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_210DE4C;
    goto L_210DE43;
L_210DE43:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DE4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210DE4C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x200u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210DE58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x210DE71u; SPILL(); f_2103B50(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xFFFFFF50u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210DF87;
    goto L_210DE90;
L_210DE90:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x820u, &f));
L_210DEA2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + ebx*2)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3835C8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_210DF14;
    goto L_210DEB9;
L_210DEB9:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + eax*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x3835B4u)), &f);
    if (!f.zf) goto L_210DF14;
    goto L_210DEC6;
L_210DEC6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3835C8u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax*4 + 0x2u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3A9Au, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFBCu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    MF32((uint32_t)(ecx + edx)) = (float)ST(0); fpop(c);
    goto L_210DF47;
L_210DF14:
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    eax = (uint32_t)(ecx);
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFBCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    M32((uint32_t)(eax + ecx)) = c->xmm[0].u[0];
L_210DF47:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_210DF5A;
    goto L_210DF55;
L_210DF55:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
L_210DF5A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), edx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF08u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    (void)sub32(ebx, TL32((uint32_t)(edx + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_210DEA2;
    goto L_210DF7F;
L_210DF7F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    goto L_210DF8A;
L_210DF87:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_210DF8A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210DFDA;
    goto L_210DF93;
L_210DF93:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_210DFCA;
    goto L_210DFA1;
L_210DFA1:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x210E0C4u)); goto L_dispatch; }
L_210DFA8:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_210DFCA;
L_210DFB8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_210DFCA;
L_210DFBC:
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_210DFCA;
L_210DFC2:
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_210DFCA;
L_210DFC8:
    eax = (uint32_t)(add32(eax, eax, &f));
L_210DFCA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x210DFD7u; SPILL(); f_21027B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_210DFDA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210DFF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E031u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E03Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_210E060;
    goto L_210E04B;
L_210E04B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E052u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210E060;
    goto L_210E056;
L_210E056:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E060u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210E060:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_210E082;
    goto L_210E06A;
L_210E06A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E071u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210E082;
    goto L_210E075;
L_210E075:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E082u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210E082:
    ecx = (uint32_t)(TL32((uint32_t)(0x217E0FCu)));
    { uint32_t t_ = TL32((uint32_t)(0x217E0F8u)); esp -= 4; M32(esp) = 0x210E08Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_210E0AF;
    goto L_210E098;
L_210E098:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210E0AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210E0AF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210E0BBu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x210DD70u: goto L_210DD70; case 0x210DDACu: goto L_210DDAC; case 0x210DDE6u: goto L_210DDE6; case 0x210DE43u: goto L_210DE43; case 0x210DE4Cu: goto L_210DE4C; case 0x210DE90u: goto L_210DE90; case 0x210DEA2u: goto L_210DEA2; case 0x210DEB9u: goto L_210DEB9; case 0x210DEC6u: goto L_210DEC6; case 0x210DF14u: goto L_210DF14; case 0x210DF47u: goto L_210DF47; case 0x210DF55u: goto L_210DF55; case 0x210DF5Au: goto L_210DF5A; case 0x210DF7Fu: goto L_210DF7F; case 0x210DF87u: goto L_210DF87; case 0x210DF8Au: goto L_210DF8A; case 0x210DF93u: goto L_210DF93; case 0x210DFA1u: goto L_210DFA1; case 0x210DFA8u: goto L_210DFA8; case 0x210DFB8u: goto L_210DFB8; case 0x210DFBCu: goto L_210DFBC; case 0x210DFC2u: goto L_210DFC2; case 0x210DFC8u: goto L_210DFC8; case 0x210DFCAu: goto L_210DFCA; case 0x210DFDAu: goto L_210DFDA; case 0x210E04Bu: goto L_210E04B; case 0x210E056u: goto L_210E056; case 0x210E060u: goto L_210E060; case 0x210E06Au: goto L_210E06A; case 0x210E075u: goto L_210E075; case 0x210E082u: goto L_210E082; case 0x210E098u: goto L_210E098; case 0x210E0AFu: goto L_210E0AF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_210E0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210E0E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x210E102u; SPILL(); f_2166120(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210E7BF;
    goto L_210E10A;
L_210E10A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x210E115u; SPILL(); f_2102420(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + esi + 0x6Cu));
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (f.zf) goto L_210E7BF;
    goto L_210E12B;
L_210E12B:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_210E7BF;
    goto L_210E133;
L_210E133:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f);
    if (f.zf) goto L_210E4CF;
    goto L_210E15A;
L_210E15A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E7BF;
    goto L_210E178;
L_210E178:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    goto L_210E196;
L_210E190:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_210E196:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + edx*2)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x383DE4u)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_210E329;
    goto L_210E1B6;
L_210E1B6:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + edx*4)));
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(edi + 0x383DD4u)), &f);
    if (!f.zf) goto L_210E329;
    goto L_210E1C7;
L_210E1C7:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x383DE4u)));
    edx = (uint32_t)(TL16((uint32_t)(esi + edx*4 + 0x2u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)((uint32_t)(edi + edx*8 + 0x824u));
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E214;
    goto L_210E1FC;
L_210E1FC:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(esi + edi)) = c->xmm[1].u[0];
L_210E214:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E236;
    goto L_210E21D;
L_210E21D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(esi + edi + 0x4u)) = c->xmm[0].u[0];
L_210E236:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E258;
    goto L_210E23F;
L_210E23F:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(esi + edi + 0x8u)) = c->xmm[0].u[0];
L_210E258:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E27A;
    goto L_210E261;
L_210E261:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(esi + edi + 0xCu)) = c->xmm[0].u[0];
L_210E27A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(esi + edi), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(esi + edi + 0x1u), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(esi + edi + 0x2u), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(esi + edi + 0x3u), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1B8u)));
    MF32((uint32_t)(edi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x14u)));
    MF32((uint32_t)(edi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x18u)));
    MF32((uint32_t)(edi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x138u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x18Cu)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    goto L_210E475;
L_210E329:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(edi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(edi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(edi + 0x8u)) = (float)ST(0); fpop(c);
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E360;
    goto L_210E348;
L_210E348:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(esi + edi)) = c->xmm[1].u[0];
L_210E360:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E382;
    goto L_210E369;
L_210E369:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(esi + edi + 0x4u)) = c->xmm[0].u[0];
L_210E382:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E3A4;
    goto L_210E38B;
L_210E38B:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(esi + edi + 0x8u)) = c->xmm[0].u[0];
L_210E3A4:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E3C6;
    goto L_210E3AD;
L_210E3AD:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(esi + edi + 0xCu)) = c->xmm[0].u[0];
L_210E3C6:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(esi + edi), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(esi + edi + 0x1u), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(esi + edi + 0x2u), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(esi + edi + 0x3u), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1B8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    MF32((uint32_t)(edi)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(edi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(edi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x138u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x18Cu)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
L_210E475:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x1A8u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_210E492;
    goto L_210E48C;
L_210E48C:
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
L_210E492:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x100u)));
    TS32((uint32_t)(eax + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1B0u)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    TS32((uint32_t)(eax + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1B8u)), ecx, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_210E190;
    goto L_210E4C6;
L_210E4C6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_210E4CF:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E7BF;
    goto L_210E4DB;
L_210E4DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    goto L_210E4F3;
L_210E4F0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_210E4F3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + ecx*2)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x383DE4u)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_210E651;
    goto L_210E513;
L_210E513:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + ecx*4)));
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(edi + 0x383DD4u)), &f);
    if (!f.zf) goto L_210E651;
    goto L_210E524;
L_210E524:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x383DE4u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + ecx*4 + 0x2u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)((uint32_t)(edi + ecx*8 + 0x824u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E571;
    goto L_210E559;
L_210E559:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(ecx + edi)) = c->xmm[1].u[0];
L_210E571:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E593;
    goto L_210E57A;
L_210E57A:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(ecx + edi + 0x4u)) = c->xmm[0].u[0];
L_210E593:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E5B5;
    goto L_210E59C;
L_210E59C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(ecx + edi + 0x8u)) = c->xmm[0].u[0];
L_210E5B5:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E5D7;
    goto L_210E5BE;
L_210E5BE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(ecx + edi + 0xCu)) = c->xmm[0].u[0];
L_210E5D7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(ecx + edi), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(ecx + edi + 0x1u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(ecx + edi + 0x2u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(ecx + edi + 0x3u), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    goto L_210E75D;
L_210E651:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1ACu)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x10u)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x14u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x18u)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E688;
    goto L_210E670;
L_210E670:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(ecx + esi)) = c->xmm[1].u[0];
L_210E688:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E6AA;
    goto L_210E691;
L_210E691:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(ecx + esi + 0x4u)) = c->xmm[0].u[0];
L_210E6AA:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E6CC;
    goto L_210E6B3;
L_210E6B3:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(ecx + esi + 0x8u)) = c->xmm[0].u[0];
L_210E6CC:
    (void)sub32(TL32((uint32_t)(eax + 0x144u)), (uint32_t)0x3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E6EE;
    goto L_210E6D5;
L_210E6D5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    M32((uint32_t)(ecx + esi + 0xCu)) = c->xmm[0].u[0];
L_210E6EE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(ecx + esi), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(ecx + esi + 0x1u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(ecx + esi + 0x2u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x1A8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    TS8((uint32_t)(ecx + esi + 0x3u), (uint8_t)(((uint8_t)ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x1Cu)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x20u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x24u)));
L_210E75D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1B8u)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x28u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x2Cu)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(eax + 0x1A8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x1A8u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1A4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_210E78B;
    goto L_210E785;
L_210E785:
    TS32((uint32_t)(eax + 0x1A4u), (uint32_t)(ecx));
L_210E78B:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1ACu)), edx, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x100u)));
    TS32((uint32_t)(eax + 0x1B0u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1B0u)), ecx, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    TS32((uint32_t)(eax + 0x1B8u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x1B8u)), edx, &f)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_210E4F0;
    goto L_210E7BF;
L_210E7BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_210E7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210E7D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x180u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E7F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_210E802;
    goto L_210E7F9;
L_210E7F9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E802u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210E802:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E80Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x210E81Au; SPILL(); f_2162200(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210E883;
    goto L_210E822;
L_210E822:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_210E830;
L_210E830:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x12u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    edx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x6u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210E856u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E86Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x1Bu, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_210E830;
    goto L_210E880;
L_210E880:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_210E883:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E88Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E895u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_210E8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210E8B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x81Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x38u)) & (uint8_t)0x4u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    if (f.zf) goto L_210EA77;
    goto L_210E8D8;
L_210E8D8:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_210EA77;
    goto L_210E8E2;
L_210E8E2:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x383DF0u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_210EA77;
    goto L_210E8EF;
L_210E8EF:
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210E8FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210EA77;
    goto L_210E907;
L_210E907:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_210EA77;
    goto L_210E91C;
L_210E91C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    edi = (uint32_t)((uint32_t)(edx + eax + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_210E926:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB8u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    if (f.zf) goto L_210E96A;
    goto L_210E937;
L_210E937:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_210E96A;
    goto L_210E93F;
L_210E93F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_210E945:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_210E959;
    goto L_210E94F;
L_210E94F:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_210E945;
    goto L_210E957;
L_210E957:
    goto L_210E96A;
L_210E959:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFF7E4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_210E96A:
    edi = (uint32_t)(add32(edi, (uint32_t)0x74u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_210E926;
    goto L_210E972;
L_210E972:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210EA77;
    goto L_210E97C;
L_210E97C:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210E983u; SPILL(); f_210DC20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210E993u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_210E9A5;
    goto L_210E99C;
L_210E99C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210E9A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210E9A5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x25Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210E9B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_210EA59;
    goto L_210E9C2;
L_210E9C2:
    goto L_210E9D3;
L_210E9D0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_210E9D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFF7E4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edi = (uint32_t)((uint32_t)(eax + edx*8));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x210E9FCu; SPILL(); f_216EA00(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x210EA11u; SPILL(); f_21098A0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_210EA46;
    goto L_210EA17;
L_210EA17:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
L_210EA1A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210EA3D;
    goto L_210EA27;
L_210EA27:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x264u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210EA3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210EA3D:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x28u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_210EA1A;
    goto L_210EA46;
L_210EA46:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_210E9D0;
    goto L_210EA56;
L_210EA56:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_210EA59:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x260u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210EA65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210EA6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210EA77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210EA77:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFF7D8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x210EA8Au; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_210EA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210EA90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x210EAC3u; SPILL(); f_2166120(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210ED5C;
    goto L_210EACB;
L_210EACB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x210EAD6u; SPILL(); f_2102420(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + esi + 0x6Cu));
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (f.zf) goto L_210ED5C;
    goto L_210EAEC;
L_210EAEC:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_210ED5C;
    goto L_210EAF4;
L_210EAF4:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx)), &f));
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f);
    if (f.zf) goto L_210EB2D;
    goto L_210EB17;
L_210EB17:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(eax);
    goto L_210EB33;
L_210EB2D:
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(ebx);
L_210EB33:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210EB3Eu; SPILL(); f_21028D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210EB51u; SPILL(); f_2109C00(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_210ED48;
    goto L_210EB6B;
L_210EB6B:
    goto L_210EB76;
L_210EB70:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
L_210EB76:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    esp -= 4; M32(esp) = 0x210EB82u; SPILL(); f_2108CA0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edi = (uint32_t)(TL16((uint32_t)(edx + ebx*2)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    esi = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFDFCu)), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    fpush(c, (double)MF32((uint32_t)(esi + 0x24u)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x20u)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x210EBCBu; SPILL(); f_2109A70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    fpush(c, (double)MF32((uint32_t)(esi + 0x28u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x2Cu)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210ED35;
    goto L_210EBE7;
L_210EBE7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[4].u[0] = M32((uint32_t)(0x217E208u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi + eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(edi + eax + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = c->xmm[3].u[0];
    if ((f.cf || f.zf)) goto L_210EC34;
    goto L_210EC2F;
L_210EC2F:
    c->xmm[6] = c->xmm[4];
    goto L_210EC37;
L_210EC34:
    c->xmm[6] = c->xmm[1];
L_210EC37:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_210EC41;
    goto L_210EC3C;
L_210EC3C:
    c->xmm[5] = c->xmm[4];
    goto L_210EC44;
L_210EC41:
    c->xmm[5] = c->xmm[1];
L_210EC44:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_210EC4C;
    goto L_210EC49;
L_210EC49:
    c->xmm[4] = c->xmm[1];
L_210EC4C:
    c->xmm[2] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE0Cu));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(0x217E3BCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E3BCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(0x217E32Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFE08u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(0x217E278u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x217E278u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFE04u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(0x217E290u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)(((uint8_t)eax));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[7].f[0])));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_210ED35:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f);
    if ((f.sf != f.of)) goto L_210EB70;
    goto L_210ED48;
L_210ED48:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210ED5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210ED5C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210ED69u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_210ED70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210ED70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1F8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210EDA3u; SPILL(); f_2166120(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210EF0F;
    goto L_210EDAB;
L_210EDAB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x210EDB6u; SPILL(); f_2102420(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + esi + 0x6Cu));
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210EF0F;
    goto L_210EDCB;
L_210EDCB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210EF0F;
    goto L_210EDD3;
L_210EDD3:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFDCu)));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(ecx + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    esi = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(esi);
    if (f.zf) goto L_210EE0D;
    goto L_210EDF7;
L_210EDF7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFECu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(eax);
    goto L_210EE17;
L_210EE0D:
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)((uint32_t)0x0u);
L_210EE17:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210EE22u; SPILL(); f_21028D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210EE37u; SPILL(); f_2109C00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_210EEFB;
    goto L_210EE4C;
L_210EE4C:
    goto L_210EE5C;
L_210EE50:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
L_210EE5C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    esp -= 4; M32(esp) = 0x210EE68u; SPILL(); f_2108CA0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)(TL16((uint32_t)(edx + edi*2)));
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210EEE8;
    goto L_210EEBF;
L_210EEBF:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFBCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_210EEE8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f);
    if ((f.sf != f.of)) goto L_210EE50;
    goto L_210EEFB;
L_210EEFB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210EF0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210EF0F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210EF1Cu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_210EF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210EF30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_210F1BE;
    goto L_210EF7B;
L_210EF7B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_210EFBC;
    goto L_210EF84;
L_210EF84:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x25u)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_210EFBC;
    goto L_210EF8A;
L_210EF8A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210EF9F;
    goto L_210EF8E;
L_210EF8E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210EF95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_210EFBC;
    goto L_210EF9F;
L_210EF9F:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x25u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_210EFBC;
    goto L_210EFA8;
L_210EFA8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210F1BE;
    goto L_210EFB3;
L_210EFB3:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_210F1BE;
    goto L_210EFBC;
L_210EFBC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_210EFDA;
    goto L_210EFC5;
L_210EFC5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x210EFD4u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_210EFDA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210EFED;
    goto L_210EFDE;
L_210EFDE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210EFE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint8_t)(((uint8_t)eax));
    goto L_210EFF4;
L_210EFED:
    M8((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint8_t)((uint8_t)0x0u);
L_210EFF4:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210EFFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F008u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210F013u; SPILL(); f_21028D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x278u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA0103u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F02Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1ECu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE00u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F052u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE00u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_210F180;
    goto L_210F061;
L_210F061:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210F079u; SPILL(); f_2103B50(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F0B0u; SPILL(); f_2109CF0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F10E;
    goto L_210F0B9;
L_210F0B9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_210F0FE;
    goto L_210F0C7;
L_210F0C7:
    { jt_ = TL32((uint32_t)(eax*4 + 0x210F32Cu)); goto L_dispatch; }
L_210F0CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_210F101;
L_210F0E1:
    eax = (uint32_t)(logic32(0, &f));
    goto L_210F101;
L_210F0E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_210F101;
L_210F0EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_210F101;
L_210F0F7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_210F101;
L_210F0FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_210F101:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x210F10Eu; SPILL(); f_21027B0(c); RELOAD();
L_210F10E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F12Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x210F15Eu; SPILL(); f_210E7D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x210F16Bu; SPILL(); f_2102870(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x210F17Au; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_210F180:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E488u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x217E108u)); esp -= 4; M32(esp) = 0x210F195u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210F1A9u; SPILL(); f_2102870(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x210F1B8u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_210F1BE:
    (void)sub8(TL8((uint32_t)(esi + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F205;
    goto L_210F1C4;
L_210F1C4:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F1CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x400u), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_210F1DD;
    goto L_210F1D8;
L_210F1D8:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    goto L_210F1DF;
L_210F1DD:
    eax = (uint32_t)(logic32(0, &f));
L_210F1DF:
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_210F1F3;
    goto L_210F1E3;
L_210F1E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F1F1u; SPILL(); f_210ED70(c); RELOAD();
    goto L_210F201;
L_210F1F3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F201u; SPILL(); f_210EA90(c); RELOAD();
L_210F201:
    TS8((uint32_t)(esi + 0x20u), (uint8_t)((uint8_t)0x0u));
L_210F205:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x38u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_210F224;
    goto L_210F20E;
L_210F20E:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210F224;
    goto L_210F214;
L_210F214:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x383DF0u)) & (uint8_t)0x2u), &f);
    M8((uint32_t)(ebp + 0xFFFFFE13u)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_210F22B;
    goto L_210F224;
L_210F224:
    M8((uint32_t)(ebp + 0xFFFFFE13u)) = (uint8_t)((uint8_t)0x0u);
L_210F22B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2547FD4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F23Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_210F24F;
    goto L_210F23F;
L_210F23F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE13u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFE12u)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_210F256;
    goto L_210F24F;
L_210F24F:
    M8((uint32_t)(ebp + 0xFFFFFE12u)) = (uint8_t)((uint8_t)0x0u);
L_210F256:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_210F2A1;
    goto L_210F25C;
L_210F25C:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_210F2A1;
    goto L_210F265;
L_210F265:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F27E;
    goto L_210F26E;
L_210F26E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x17Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F27Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210F27E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE12u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F2A1;
    goto L_210F287;
L_210F287:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F299u; SPILL(); f_2109480(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F2A1u; SPILL(); f_210DD70(c); RELOAD();
L_210F2A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210F2C3;
    goto L_210F2AB;
L_210F2AB:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x22u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_210F2C3;
    goto L_210F2B5;
L_210F2B5:
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_210F2C8;
L_210F2C3:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_210F2C8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F2D1u; SPILL(); f_2109720(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x8u)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(eax);
    if (f.zf) goto L_210F311;
    goto L_210F2DD;
L_210F2DD:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x24u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_210F311;
    goto L_210F2E6;
L_210F2E6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F2FD;
    goto L_210F2EF;
L_210F2EF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x17Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F2FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210F2FD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE12u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F311;
    goto L_210F306;
L_210F306:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F311u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_210F311:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210F324u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x210EF30u: goto L_210EF30; case 0x210EF7Bu: goto L_210EF7B; case 0x210EF84u: goto L_210EF84; case 0x210EF8Au: goto L_210EF8A; case 0x210EF8Eu: goto L_210EF8E; case 0x210EF9Fu: goto L_210EF9F; case 0x210EFA8u: goto L_210EFA8; case 0x210EFB3u: goto L_210EFB3; case 0x210EFBCu: goto L_210EFBC; case 0x210EFC5u: goto L_210EFC5; case 0x210EFDAu: goto L_210EFDA; case 0x210EFDEu: goto L_210EFDE; case 0x210EFEDu: goto L_210EFED; case 0x210EFF4u: goto L_210EFF4; case 0x210F061u: goto L_210F061; case 0x210F0B9u: goto L_210F0B9; case 0x210F0C7u: goto L_210F0C7; case 0x210F0CEu: goto L_210F0CE; case 0x210F0E1u: goto L_210F0E1; case 0x210F0E5u: goto L_210F0E5; case 0x210F0EEu: goto L_210F0EE; case 0x210F0F7u: goto L_210F0F7; case 0x210F0FEu: goto L_210F0FE; case 0x210F101u: goto L_210F101; case 0x210F10Eu: goto L_210F10E; case 0x210F180u: goto L_210F180; case 0x210F1BEu: goto L_210F1BE; case 0x210F1C4u: goto L_210F1C4; case 0x210F1D8u: goto L_210F1D8; case 0x210F1DDu: goto L_210F1DD; case 0x210F1DFu: goto L_210F1DF; case 0x210F1E3u: goto L_210F1E3; case 0x210F1F3u: goto L_210F1F3; case 0x210F201u: goto L_210F201; case 0x210F205u: goto L_210F205; case 0x210F20Eu: goto L_210F20E; case 0x210F214u: goto L_210F214; case 0x210F224u: goto L_210F224; case 0x210F22Bu: goto L_210F22B; case 0x210F23Fu: goto L_210F23F; case 0x210F24Fu: goto L_210F24F; case 0x210F256u: goto L_210F256; case 0x210F25Cu: goto L_210F25C; case 0x210F265u: goto L_210F265; case 0x210F26Eu: goto L_210F26E; case 0x210F27Eu: goto L_210F27E; case 0x210F287u: goto L_210F287; case 0x210F2A1u: goto L_210F2A1; case 0x210F2ABu: goto L_210F2AB; case 0x210F2B5u: goto L_210F2B5; case 0x210F2C3u: goto L_210F2C3; case 0x210F2C8u: goto L_210F2C8; case 0x210F2DDu: goto L_210F2DD; case 0x210F2E6u: goto L_210F2E6; case 0x210F2EFu: goto L_210F2EF; case 0x210F2FDu: goto L_210F2FD; case 0x210F306u: goto L_210F306; case 0x210F311u: goto L_210F311; default: SPILL(); rt_call(c, jt_); return; }
}

void f_210F350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210F350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3F4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFC18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFC20u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC0Cu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_210F39E;
    goto L_210F38E;
L_210F38E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x24u)) & (uint8_t)0x40u), &f);
    M8((uint32_t)(ebp + 0xFFFFFC1Cu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_210F3A5;
    goto L_210F39E;
L_210F39E:
    M8((uint32_t)(ebp + 0xFFFFFC1Cu)) = (uint8_t)((uint8_t)0x0u);
L_210F3A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x12u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x25u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFC10u)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_210F407;
    goto L_210F3C0;
L_210F3C0:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210F3CC;
    goto L_210F3C6;
L_210F3C6:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_210F407;
    goto L_210F3CC;
L_210F3CC:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_210F407;
    goto L_210F3D1;
L_210F3D1:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_210F407;
    goto L_210F3D6;
L_210F3D6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_210F407;
    goto L_210F3DF;
L_210F3DF:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_210F407;
    goto L_210F3E3;
L_210F3E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210F3FE;
    goto L_210F3ED;
L_210F3ED:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F3F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_210F407;
    goto L_210F3F8;
L_210F3F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC18u)));
L_210F3FE:
    M8((uint32_t)(ebp + 0xFFFFFC2Bu)) = (uint8_t)((uint8_t)0x0u);
    goto L_210F414;
L_210F407:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC18u)));
    M8((uint32_t)(ebp + 0xFFFFFC2Bu)) = (uint8_t)((uint8_t)0x1u);
L_210F414:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFC1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_210F45B;
    goto L_210F41D;
L_210F41D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFC2Bu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_210F45B;
    goto L_210F426;
L_210F426:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F448u; SPILL(); f_210EF30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x210F455u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_210F45B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x210F472u; SPILL(); f_2166120(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210F49C;
    goto L_210F476;
L_210F476:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC24u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esp -= 4; M32(esp) = 0x210F487u; SPILL(); f_2102420(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x6Cu));
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210F49C;
    goto L_210F498;
L_210F498:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_210F4B1;
    goto L_210F49C;
L_210F49C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x210F4ABu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_210F4B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F4C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F4CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFC1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F4E9;
    goto L_210F4D6;
L_210F4D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F4E9u; SPILL(); f_21123B0(c); RELOAD();
L_210F4E9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFC10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F502;
    goto L_210F4F2;
L_210F4F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F502u; SPILL(); f_215B550(c); RELOAD();
L_210F502:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210F51B;
    goto L_210F50C;
L_210F50C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F513u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFC14u)) = (uint8_t)(((uint8_t)eax));
    goto L_210F522;
L_210F51B:
    M8((uint32_t)(ebp + 0xFFFFFC14u)) = (uint8_t)((uint8_t)0x0u);
L_210F522:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC2Cu));
    esp -= 4; M32(esp) = 0x210F52Du; SPILL(); f_21028D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFC10u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFF80900u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xA0103u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC24u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x278u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F56Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFC10u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(eax);
    if (f.zf) goto L_210F5C1;
    goto L_210F579;
L_210F579:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC2Cu));
    esp -= 4; M32(esp) = 0x210F593u; SPILL(); f_2103B50(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F5BCu; SPILL(); f_215AC40(c); RELOAD();
    goto L_210F64B;
L_210F5C1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFC2Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F617;
    goto L_210F5CA;
L_210F5CA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC2Cu));
    esp -= 4; M32(esp) = 0x210F5DEu; SPILL(); f_2103B50(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F615u; SPILL(); f_2109CF0(c); RELOAD();
    goto L_210F64B;
L_210F617:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFC1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F64B;
    goto L_210F620;
L_210F620:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC2Cu));
    esp -= 4; M32(esp) = 0x210F634u; SPILL(); f_2103B50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F64Bu; SPILL(); f_210E0E0(c); RELOAD();
L_210F64B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFCE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F6B8;
    goto L_210F654;
L_210F654:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE4u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_210F6A5;
    goto L_210F662;
L_210F662:
    { jt_ = TL32((uint32_t)(eax*4 + 0x210F99Cu)); goto L_dispatch; }
L_210F669:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_210F6AB;
L_210F67F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_210F6AB;
L_210F683:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_210F6AB;
L_210F68F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_210F6AB;
L_210F69B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_210F6AB;
L_210F6A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
L_210F6AB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x210F6B8u; SPILL(); f_21027B0(c); RELOAD();
L_210F6B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F6DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD6Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFC2Bu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_210F725;
    goto L_210F70C;
L_210F70C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F723u; SPILL(); f_2109720(c); RELOAD();
    goto L_210F73A;
L_210F725:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F734u; SPILL(); f_210E7D0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
L_210F73A:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x25u)) & (uint8_t)0x3u), &f);
    M32((uint32_t)(ebp + 0xFFFFFC14u)) = (uint32_t)(eax);
    if (f.zf) goto L_210F978;
    goto L_210F74D;
L_210F74D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F75Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x7C8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F76Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210F778u; SPILL(); f_21028D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F78Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x25u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_210F79E;
    goto L_210F79B;
L_210F79B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
L_210F79E:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_210F7A9;
    goto L_210F7A3;
L_210F7A3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(eax + edx*2));
L_210F7A9:
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFED0u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F7D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F7EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFF04u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC24u)));
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x210F850u; SPILL(); f_21026C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x210F865u; SPILL(); f_2102730(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x25u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC0Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210F8ABu; SPILL(); f_2109DC0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210F909;
    goto L_210F8B4;
L_210F8B4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_210F8F9;
    goto L_210F8C2;
L_210F8C2:
    { jt_ = TL32((uint32_t)(eax*4 + 0x210F9B4u)); goto L_dispatch; }
L_210F8C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_210F8FC;
L_210F8DC:
    eax = (uint32_t)(logic32(0, &f));
    goto L_210F8FC;
L_210F8E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_210F8FC;
L_210F8E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_210F8FC;
L_210F8F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_210F8FC;
L_210F8F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_210F8FC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x210F909u; SPILL(); f_21027B0(c); RELOAD();
L_210F909:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F928u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210F958u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210F96Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x210F978u; SPILL(); f_2102870(c); RELOAD();
L_210F978:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC2Cu));
    esp -= 4; M32(esp) = 0x210F983u; SPILL(); f_2102870(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC14u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x210F996u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x210F350u: goto L_210F350; case 0x210F38Eu: goto L_210F38E; case 0x210F39Eu: goto L_210F39E; case 0x210F3A5u: goto L_210F3A5; case 0x210F3C0u: goto L_210F3C0; case 0x210F3C6u: goto L_210F3C6; case 0x210F3CCu: goto L_210F3CC; case 0x210F3D1u: goto L_210F3D1; case 0x210F3D6u: goto L_210F3D6; case 0x210F3DFu: goto L_210F3DF; case 0x210F3E3u: goto L_210F3E3; case 0x210F3EDu: goto L_210F3ED; case 0x210F3F8u: goto L_210F3F8; case 0x210F3FEu: goto L_210F3FE; case 0x210F407u: goto L_210F407; case 0x210F414u: goto L_210F414; case 0x210F41Du: goto L_210F41D; case 0x210F426u: goto L_210F426; case 0x210F45Bu: goto L_210F45B; case 0x210F476u: goto L_210F476; case 0x210F498u: goto L_210F498; case 0x210F49Cu: goto L_210F49C; case 0x210F4B1u: goto L_210F4B1; case 0x210F4D6u: goto L_210F4D6; case 0x210F4E9u: goto L_210F4E9; case 0x210F4F2u: goto L_210F4F2; case 0x210F502u: goto L_210F502; case 0x210F50Cu: goto L_210F50C; case 0x210F51Bu: goto L_210F51B; case 0x210F522u: goto L_210F522; case 0x210F579u: goto L_210F579; case 0x210F5C1u: goto L_210F5C1; case 0x210F5CAu: goto L_210F5CA; case 0x210F617u: goto L_210F617; case 0x210F620u: goto L_210F620; case 0x210F64Bu: goto L_210F64B; case 0x210F654u: goto L_210F654; case 0x210F662u: goto L_210F662; case 0x210F669u: goto L_210F669; case 0x210F67Fu: goto L_210F67F; case 0x210F683u: goto L_210F683; case 0x210F68Fu: goto L_210F68F; case 0x210F69Bu: goto L_210F69B; case 0x210F6A5u: goto L_210F6A5; case 0x210F6ABu: goto L_210F6AB; case 0x210F6B8u: goto L_210F6B8; case 0x210F70Cu: goto L_210F70C; case 0x210F725u: goto L_210F725; case 0x210F73Au: goto L_210F73A; case 0x210F74Du: goto L_210F74D; case 0x210F79Bu: goto L_210F79B; case 0x210F79Eu: goto L_210F79E; case 0x210F7A3u: goto L_210F7A3; case 0x210F7A9u: goto L_210F7A9; case 0x210F8B4u: goto L_210F8B4; case 0x210F8C2u: goto L_210F8C2; case 0x210F8C9u: goto L_210F8C9; case 0x210F8DCu: goto L_210F8DC; case 0x210F8E0u: goto L_210F8E0; case 0x210F8E9u: goto L_210F8E9; case 0x210F8F2u: goto L_210F8F2; case 0x210F8F9u: goto L_210F8F9; case 0x210F8FCu: goto L_210F8FC; case 0x210F909u: goto L_210F909; case 0x210F978u: goto L_210F978; default: SPILL(); rt_call(c, jt_); return; }
}

void f_210F9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_210F9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4B4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x218CF70u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFBC8u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBACu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFBFAu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_210FA31;
    goto L_210FA1C;
L_210FA1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x210FA2Bu; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_210FA31:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFB94u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFBFBu)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFBA8u)) = (uint8_t)(((uint8_t)edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_210FAC7;
    goto L_210FA55;
L_210FA55:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_210FA60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_210FA68;
    goto L_210FA66;
L_210FA66:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_210FA68:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_210FA73;
    goto L_210FA6C;
L_210FA6C:
    M8((uint32_t)(ebp + 0xFFFFFBFBu)) = (uint8_t)((uint8_t)0x1u);
L_210FA73:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x12u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_210FA8A;
    goto L_210FA7C;
L_210FA7C:
    M8((uint32_t)(ebp + 0xFFFFFBFBu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFBA8u)) = (uint8_t)((uint8_t)0x1u);
L_210FA8A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_210FA60;
    goto L_210FA90;
L_210FA90:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFB94u)) = (uint8_t)(((uint8_t)edx));
    if (f.zf) goto L_210FAC1;
    goto L_210FA9F;
L_210FA9F:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_210FAC1;
    goto L_210FAA3;
L_210FAA3:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_210FAC1;
    goto L_210FAA9;
L_210FAA9:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFAu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_210FAC1;
    goto L_210FAB2;
L_210FAB2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    M8((uint32_t)(ebp + 0xFFFFFBFBu)) = (uint8_t)((uint8_t)0x1u);
    goto L_210FACE;
L_210FAC1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
L_210FAC7:
    M8((uint32_t)(ebp + 0xFFFFFBFBu)) = (uint8_t)((uint8_t)0x0u);
L_210FACE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210FAD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210FAE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFB94u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210FB07;
    goto L_210FAEB;
L_210FAEB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_210FB07;
    goto L_210FAF4;
L_210FAF4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FB07u; SPILL(); f_21123B0(c); RELOAD();
L_210FB07:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xACu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edi = (uint32_t)(add32(edi, ecx, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x9Cu)), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB98u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFB54u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x210FB43u; SPILL(); f_216B730(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x70u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x54u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + ebx + 0xBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FB6Au; SPILL(); f_2112160(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_210FBDE;
    goto L_210FB73;
L_210FB73:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    { uint32_t v_ = 0x218E3D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x217E4CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210FB8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210FBB6;
    goto L_210FB91;
L_210FB91:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x70u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + ebx + 0xBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FBB6u; SPILL(); f_2113E40(c); RELOAD();
L_210FBB6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x70u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ebx + 0xC0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB98u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FBDEu; SPILL(); f_2109960(c); RELOAD();
L_210FBDE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_210FC5A;
    goto L_210FBE7;
L_210FBE7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_21107C3;
    goto L_210FBF7;
L_210FBF7:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ecx));
L_210FC00:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFBF4u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x248u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FC3Du; SPILL(); f_210EF30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x28u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ecx)), &f);
    if ((f.sf != f.of)) goto L_210FC00;
    goto L_210FC55;
L_210FC55:
    goto L_21107C3;
L_210FC5A:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210FC6Bu; SPILL(); f_2166120(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_210FA1C;
    goto L_210FC73;
L_210FC73:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x210FC7Eu; SPILL(); f_2102420(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x6Cu));
    ecx = (uint32_t)((uint32_t)(esi + 0x30u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_210FA1C;
    goto L_210FC93;
L_210FC93:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210FA1C;
    goto L_210FC9B;
L_210FC9B:
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * TL32((uint32_t)(edi + 0xFFFFFFE8u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFB60u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x210FCCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x820u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x210FCD9u; SPILL(); f_21013F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x248u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E3B4u));
    M32((uint32_t)(ebp + 0xFFFFFBA4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFBA4u)));
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_210FD16;
    goto L_210FD0D;
L_210FD0D:
    M8((uint32_t)(ebp + 0xFFFFFBFAu)) = (uint8_t)((uint8_t)0xFFu);
    goto L_210FD25;
L_210FD16:
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)eax)), &f));
    M8((uint32_t)(ebp + 0xFFFFFBFAu)) = (uint8_t)(((uint8_t)ecx));
L_210FD25:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FD2Cu; SPILL(); f_2114C80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB6Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FD3Au; SPILL(); f_2162200(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    esp -= 4; M32(esp) = 0x210FD45u; SPILL(); f_21028D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210FD5E;
    goto L_210FD4F;
L_210FD4F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210FD56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFB80u)) = (uint8_t)(((uint8_t)eax));
    goto L_210FD65;
L_210FD5E:
    M8((uint32_t)(ebp + 0xFFFFFB80u)) = (uint8_t)((uint8_t)0x0u);
L_210FD65:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBA8u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFF80900u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xA0103u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0xFFFFFB58u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x38u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFB5Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_210FD9D;
    goto L_210FD90;
L_210FD90:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x25u)) & (uint8_t)0x8u), &f);
    M8((uint32_t)(ebp + 0xFFFFFBFBu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_210FDA4;
    goto L_210FD9D;
L_210FD9D:
    M8((uint32_t)(ebp + 0xFFFFFBFBu)) = (uint8_t)((uint8_t)0x0u);
L_210FDA4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBA4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_211077F;
    goto L_210FDBD;
L_210FDBD:
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_210FDD0;
L_210FDD0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFBDCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x278u)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB58u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x210FE0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBA8u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
    if (f.zf) goto L_210FEA9;
    goto L_210FE1E;
L_210FE1E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB94u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBACu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FE34u; SPILL(); f_215B550(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    esp -= 4; M32(esp) = 0x210FE54u; SPILL(); f_2103B50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB80u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBACu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FE7Du; SPILL(); f_215AC40(c); RELOAD();
L_210FE7D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
L_210FE83:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFCB8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_211035D;
    goto L_210FE90;
L_210FE90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCB4u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_211034A;
    goto L_210FEA2;
L_210FEA2:
    { jt_ = TL32((uint32_t)(eax*4 + 0x21107DCu)); goto L_dispatch; }
L_210FEA9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBACu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    esp -= 4; M32(esp) = 0x210FEC2u; SPILL(); f_2103B50(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_210FE7D;
    goto L_210FECD;
L_210FECD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(esi);
    esp = (uint32_t)((uint32_t)(esp));
L_210FEE0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0xCu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFB50u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2110306;
    goto L_210FF05;
L_210FF05:
    goto L_210FF10;
L_210FF10:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB90u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax*2)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x383DE4u)));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFB60u)), &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_210FF90;
    goto L_210FF33;
L_210FF33:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + eax*4)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebx + 0x383DD4u)), &f);
    if (!f.zf) goto L_210FF90;
    goto L_210FF40;
L_210FF40:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x383DE4u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax*4 + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)(ebx + eax*8 + 0x824u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FF6Eu; SPILL(); f_2102520(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FF88u; SPILL(); f_21025F0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    goto L_210FFC4;
L_210FF90:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FFAAu; SPILL(); f_2102520(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x210FFC4u; SPILL(); f_21025F0(c); RELOAD();
L_210FFC4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    if (f.zf) goto L_211002A;
    goto L_210FFF9;
L_210FFF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    goto L_211028D;
L_211002A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB54u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFBB0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFB98u));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFBB4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ebp + 0xFFFFFB9Cu));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFBB8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(ebp + 0xFFFFFBA0u));
    c->xmm[0] = c->xmm[1];
    c->xmm[7] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E3C0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFBCCu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = c->xmm[3].u[0];
    esp -= 4; M32(esp) = 0x21100D0u; SPILL(); f_216B5F0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDACu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_211012C;
    goto L_211010A;
L_211010A:
    c->xmm[0].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = c->xmm[0].u[0];
    goto L_2110190;
L_211012C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x238u)));
    { uint32_t v_ = 0x218E438u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0xD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x211014Bu; SPILL(); f_213B2B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x78u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2110165u; SPILL(); f_2114AC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xD8u, &f));
    edx = (uint32_t)((uint32_t)0x218E438u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2110188u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_2110190:
    c->xmm[1].u[0] = M32((uint32_t)(0x217E3B8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFB4Cu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFB4Cu)));
    M32((uint32_t)(ebp + 0xFFFFFB7Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB7Cu)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_21101CD;
    goto L_21101BD;
L_21101BD:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFu), &f));
    eax = (uint32_t)(ecx);
L_21101CD:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2537C60u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M8((uint32_t)(ebp + 0xFFFFFBE7u)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFB64u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFB64u)));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB8Cu)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_2110216;
    goto L_2110206;
L_2110206:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFu), &f));
    eax = (uint32_t)(ecx);
L_2110216:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2537C60u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFB68u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFB68u)));
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB88u)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_2110258;
    goto L_2110249;
L_2110249:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
L_2110258:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBFAu)));
    edi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBE7u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x2537C60u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_211028D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    fpush(c, (double)MF32((uint32_t)(esi + 0x28u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x2Cu)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_21102BD;
    goto L_21102B5;
L_21102B5:
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(edx);
L_21102BD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF0u)));
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDA8u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD00u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDB0u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDACu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDACu)), ecx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB90u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFDB4u)), ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFB50u)), &f);
    if ((f.sf != f.of)) goto L_210FF10;
    goto L_2110306;
L_2110306:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB84u)));
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x1Bu, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_210FEE0;
    goto L_2110323;
L_2110323:
    goto L_210FE83;
L_2110328:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    goto L_211034A;
L_2110338:
    edx = (uint32_t)(logic32(0, &f));
    goto L_211034A;
L_211033C:
    edx = (uint32_t)((uint32_t)(edx + edx*2 + 0xFFFFFFFAu));
    goto L_211034A;
L_2110342:
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFEu));
    goto L_211034A;
L_2110348:
    edx = (uint32_t)(add32(edx, edx, &f));
L_211034A:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCBCu));
    esp -= 4; M32(esp) = 0x2110357u; SPILL(); f_21027B0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
L_211035D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2110379u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFCCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFCD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD3Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFCB0u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB6Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21103BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_21103EB;
    goto L_21103CC;
L_21103CC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((uint32_t)(ecx + ecx));
    edi = (uint32_t)(edi);
L_21103E0:
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax)), &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(eax + 0x4u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_21103E0;
    goto L_21103EB;
L_21103EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2110402;
    goto L_21103F6;
L_21103F6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), ecx, &f));
L_2110402:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x25u)) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_211075D;
    goto L_2110417;
L_2110417:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x211042Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x7C8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x211043Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21104A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21104E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x21104FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u)));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    ecx = (uint32_t)((uint32_t)0x29u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    M8((uint32_t)(ebp + 0xFFFFFED4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0xFFFFFFFFu, &f);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFF80u)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_21105A0;
    goto L_211058B;
L_211058B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
L_21105A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(esi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x25u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2110652u; SPILL(); f_2109DC0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEA0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_21106B0;
    goto L_211065B;
L_211065B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_21106A0;
    goto L_2110669;
L_2110669:
    { jt_ = TL32((uint32_t)(eax*4 + 0x21107F4u)); goto L_dispatch; }
L_2110670:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_21106A3;
L_2110683:
    eax = (uint32_t)(logic32(0, &f));
    goto L_21106A3;
L_2110687:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_21106A3;
L_2110690:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_21106A3;
L_2110699:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_21106A3;
L_21106A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
L_21106A3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA4u));
    esp -= 4; M32(esp) = 0x21106B0u; SPILL(); f_21027B0(c); RELOAD();
L_21106B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEBCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21106CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2110704u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2110719u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_211073B;
    goto L_2110723;
L_2110723:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x211072Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_211073B;
    goto L_211072E;
L_211072E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x211073Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_211073B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_211075D;
    goto L_2110745;
L_2110745:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x211074Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_211075D;
    goto L_2110750;
L_2110750:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x211075Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_211075D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFBDCu)), (uint32_t)0x28u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFBA4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if ((f.sf != f.of)) goto L_210FDD0;
    goto L_211077F;
L_211077F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_21107A1;
    goto L_2110789;
L_2110789:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2110790u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_21107A1;
    goto L_2110794;
L_2110794:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21107A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21107A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCCCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_21107C3;
    goto L_21107AB;
L_21107AB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21107B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_21107C3;
    goto L_21107B6;
L_21107B6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCCCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x21107C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_21107C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x21107D6u; SPILL(); f_216E9C1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x210F9D0u: goto L_210F9D0; case 0x210FA1Cu: goto L_210FA1C; case 0x210FA31u: goto L_210FA31; case 0x210FA55u: goto L_210FA55; case 0x210FA60u: goto L_210FA60; case 0x210FA66u: goto L_210FA66; case 0x210FA68u: goto L_210FA68; case 0x210FA6Cu: goto L_210FA6C; case 0x210FA73u: goto L_210FA73; case 0x210FA7Cu: goto L_210FA7C; case 0x210FA8Au: goto L_210FA8A; case 0x210FA90u: goto L_210FA90; case 0x210FA9Fu: goto L_210FA9F; case 0x210FAA3u: goto L_210FAA3; case 0x210FAA9u: goto L_210FAA9; case 0x210FAB2u: goto L_210FAB2; case 0x210FAC1u: goto L_210FAC1; case 0x210FAC7u: goto L_210FAC7; case 0x210FACEu: goto L_210FACE; case 0x210FAEBu: goto L_210FAEB; case 0x210FAF4u: goto L_210FAF4; case 0x210FB07u: goto L_210FB07; case 0x210FB73u: goto L_210FB73; case 0x210FB91u: goto L_210FB91; case 0x210FBB6u: goto L_210FBB6; case 0x210FBDEu: goto L_210FBDE; case 0x210FBE7u: goto L_210FBE7; case 0x210FBF7u: goto L_210FBF7; case 0x210FC00u: goto L_210FC00; case 0x210FC55u: goto L_210FC55; case 0x210FC5Au: goto L_210FC5A; case 0x210FC73u: goto L_210FC73; case 0x210FC93u: goto L_210FC93; case 0x210FC9Bu: goto L_210FC9B; case 0x210FD0Du: goto L_210FD0D; case 0x210FD16u: goto L_210FD16; case 0x210FD25u: goto L_210FD25; case 0x210FD4Fu: goto L_210FD4F; case 0x210FD5Eu: goto L_210FD5E; case 0x210FD65u: goto L_210FD65; case 0x210FD90u: goto L_210FD90; case 0x210FD9Du: goto L_210FD9D; case 0x210FDA4u: goto L_210FDA4; case 0x210FDBDu: goto L_210FDBD; case 0x210FDD0u: goto L_210FDD0; case 0x210FE1Eu: goto L_210FE1E; case 0x210FE7Du: goto L_210FE7D; case 0x210FE83u: goto L_210FE83; case 0x210FE90u: goto L_210FE90; case 0x210FEA2u: goto L_210FEA2; case 0x210FEA9u: goto L_210FEA9; case 0x210FECDu: goto L_210FECD; case 0x210FEE0u: goto L_210FEE0; case 0x210FF05u: goto L_210FF05; case 0x210FF10u: goto L_210FF10; case 0x210FF33u: goto L_210FF33; case 0x210FF40u: goto L_210FF40; case 0x210FF90u: goto L_210FF90; case 0x210FFC4u: goto L_210FFC4; case 0x210FFF9u: goto L_210FFF9; case 0x211002Au: goto L_211002A; case 0x211010Au: goto L_211010A; case 0x211012Cu: goto L_211012C; case 0x2110190u: goto L_2110190; case 0x21101BDu: goto L_21101BD; case 0x21101CDu: goto L_21101CD; case 0x2110206u: goto L_2110206; case 0x2110216u: goto L_2110216; case 0x2110249u: goto L_2110249; case 0x2110258u: goto L_2110258; case 0x211028Du: goto L_211028D; case 0x21102B5u: goto L_21102B5; case 0x21102BDu: goto L_21102BD; case 0x2110306u: goto L_2110306; case 0x2110323u: goto L_2110323; case 0x2110328u: goto L_2110328; case 0x2110338u: goto L_2110338; case 0x211033Cu: goto L_211033C; case 0x2110342u: goto L_2110342; case 0x2110348u: goto L_2110348; case 0x211034Au: goto L_211034A; case 0x211035Du: goto L_211035D; case 0x21103CCu: goto L_21103CC; case 0x21103E0u: goto L_21103E0; case 0x21103EBu: goto L_21103EB; case 0x21103F6u: goto L_21103F6; case 0x2110402u: goto L_2110402; case 0x2110417u: goto L_2110417; case 0x211058Bu: goto L_211058B; case 0x21105A0u: goto L_21105A0; case 0x211065Bu: goto L_211065B; case 0x2110669u: goto L_2110669; case 0x2110670u: goto L_2110670; case 0x2110683u: goto L_2110683; case 0x2110687u: goto L_2110687; case 0x2110690u: goto L_2110690; case 0x2110699u: goto L_2110699; case 0x21106A0u: goto L_21106A0; case 0x21106A3u: goto L_21106A3; case 0x21106B0u: goto L_21106B0; case 0x2110723u: goto L_2110723; case 0x211072Eu: goto L_211072E; case 0x211073Bu: goto L_211073B; case 0x2110745u: goto L_2110745; case 0x2110750u: goto L_2110750; case 0x211075Du: goto L_211075D; case 0x211077Fu: goto L_211077F; case 0x2110789u: goto L_2110789; case 0x2110794u: goto L_2110794; case 0x21107A1u: goto L_21107A1; case 0x21107ABu: goto L_21107AB; case 0x21107B6u: goto L_21107B6; case 0x21107C3u: goto L_21107C3; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2110810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2110810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_21108DD;
    goto L_211082C;
L_211082C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_2110837:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x8u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2110896;
    goto L_211084D;
L_211084D:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x12u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2110896;
    goto L_2110856;
L_2110856:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2110896;
    goto L_211085B;
L_211085B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x25u)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_2110896;
    goto L_2110864;
L_2110864:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x24u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.sf) goto L_2110896;
    goto L_211086B;
L_211086B:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_21108C2;
    goto L_2110870;
L_2110870:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x248u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2110894u; SPILL(); f_210EF30(c); RELOAD();
    goto L_21108BF;
L_2110896:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_21108C2;
    goto L_211089F;
L_211089F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x248u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x21108BFu; SPILL(); f_210F350(c); RELOAD();
L_21108BF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
L_21108C2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x28u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if ((f.sf != f.of)) goto L_2110837;
    goto L_21108D8;
L_21108D8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_21108DD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_21108F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_21108F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0xB8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    if (!f.zf) goto L_2110912;
    goto L_2110909;
L_2110909:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_2110912:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x24u)) & (uint8_t)0x80u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_2110933;
    goto L_2110921;
L_2110921:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x383DF0u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2110933;
    goto L_2110929;
L_2110929:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_2110933:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_211094C;
    goto L_211093A;
L_211093A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xE0u)), &f);
    if ((f.sf != f.of)) goto L_211094F;
    goto L_2110948;
L_2110948:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_211094F;
L_211094C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_211094F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xE4u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_211097C;
    goto L_2110965;
L_2110965:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xE0u)), &f);
    if ((f.sf == f.of)) goto L_211097C;
    goto L_211096D;
L_211096D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(esi + eax*2));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_211097C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x24Cu)), ecx, &f);
    if (!f.zf) goto L_2110991;
    goto L_2110986;
L_2110986:
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub32(TL32((uint32_t)(edx + 0x250u)), ebx, &f);
    if (!f.zf) goto L_2110995;
    goto L_2110991;
L_2110991:
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
L_2110995:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x48u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2110A87;
    goto L_21109A7;
L_21109A7:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_21109B0:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax + 0x20u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)sub32(TL32((uint32_t)(eax + edx*8)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (f.zf) goto L_2110A6D;
    goto L_21109D2;
L_21109D2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2110A6D;
    goto L_21109DD;
L_21109DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax + edx*2)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2110A0Du; SPILL(); f_2101D00(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2110A6D;
    goto L_2110A13;
L_2110A13:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x820u));
    esp -= 4; M32(esp) = 0x2110A22u; SPILL(); f_2101610(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2110A2C;
    goto L_2110A28;
L_2110A28:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2110A2F;
L_2110A2C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_2110A2F:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2110A51;
    goto L_2110A32;
L_2110A32:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2110A4Fu; SPILL(); f_2110810(c); RELOAD();
    goto L_2110A6A;
L_2110A51:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2110A6Au; SPILL(); f_210F9D0(c); RELOAD();
L_2110A6A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
L_2110A6D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x74u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x48u)), &f);
    if ((f.sf != f.of)) goto L_21109B0;
    goto L_2110A87;
L_2110A87:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2110A96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

