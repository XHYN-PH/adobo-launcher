#include "funcs_scenefilecache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F09D26(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F09D26:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF09D3Bu; SPILL(); f_F09C10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F09D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F09D40:
    { uint32_t v_ = 0xF05CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xF11200u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_F09D88(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F09D88:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF09D92u; SPILL(); f_F039DB(c); RELOAD();
    { SPILL(); f_F05C95(c); return; }
}

void f_F09D97(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F09D97:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF11200u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7FFFu), &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x3FFFu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFC001u, &f);
    if (!f.zf) goto L_F09E13;
    goto L_F09DEC;
L_F09DEC:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_F09DF0:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_F09E03;
    goto L_F09DF6;
L_F09DF6:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_F09DF0;
    goto L_F09DFC;
L_F09DFC:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F0A29B;
L_F09E03:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_F0A29B;
L_F09E13:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edi = (uint32_t)(TL32((uint32_t)(0xF11FA8u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.sf) goto L_F09E4A;
    goto L_F09E45;
L_F09E45:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F09E4A:
    esi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f);
    if (f.zf) goto L_F09EF0;
    goto L_F09E63;
L_F09E63:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_F09E78;
L_F09E73:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_F09E78:
    if (!f.zf) goto L_F09E82;
    goto L_F09E7A;
L_F09E7A:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_F09E73;
    goto L_F09E80;
L_F09E80:
    goto L_F09EF0;
L_F09E82:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F09E9C;
    goto L_F09E97;
L_F09E97:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_F09E9C:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.cf) goto L_F09EDB;
    goto L_F09EB9;
L_F09EB9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f);
    goto L_F09ED9;
L_F09EBE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F09EED;
    goto L_F09EC2;
L_F09EC2:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_F09EDB;
    goto L_F09ED6;
L_F09ED6:
    (void)sub32(edi, (uint32_t)0x1u, &f);
L_F09ED9:
    if (!f.cf) goto L_F09EE2;
    goto L_F09EDB;
L_F09EDB:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
L_F09EE2:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if (!f.sf) goto L_F09EBE;
    goto L_F09EED;
L_F09EED:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_F09EF0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_F09F0F;
    goto L_F09F05;
L_F09F05:
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_F09F0F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F09F16;
    goto L_F09F15;
L_F09F15:
    ebx = (uint32_t)(inc32(ebx, &f));
L_F09F16:
    eax = (uint32_t)(TL32((uint32_t)(0xF11FA4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0xF11FA8u)), &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf == f.of)) goto L_F09F34;
    goto L_F09F27;
L_F09F27:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_F0A13D;
L_F09F34:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A147;
    goto L_F09F3C;
L_F09F3C:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    if (!f.sf) goto L_F09F62;
    goto L_F09F5D;
L_F09F5D:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F09F62:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_F09F7D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_F09F7D;
    goto L_F09FAA;
L_F09FAA:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_F09FB7:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_F09FC3;
    goto L_F09FBB;
L_F09FBB:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_F09FC8;
L_F09FC3:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_F09FC8:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_F09FB7;
    goto L_F09FCE;
L_F09FCE:
    esi = (uint32_t)(TL32((uint32_t)(0xF11FA8u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    if (!f.sf) goto L_F09FF4;
    goto L_F09FEF;
L_F09FEF:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F09FF4:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & edx), &f);
    if (f.zf) goto L_F0A08F;
    goto L_F0A00D;
L_F0A00D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_F0A01F;
L_F0A01A:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_F0A01F:
    if (!f.zf) goto L_F0A029;
    goto L_F0A021;
L_F0A021:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_F0A01A;
    goto L_F0A027;
L_F0A027:
    goto L_F0A08F;
L_F0A029:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F0A043;
    goto L_F0A03E;
L_F0A03E:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFE0u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_F0A043:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_F0A05F;
    goto L_F0A05B;
L_F0A05B:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F0A066;
    goto L_F0A05F;
L_F0A05F:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
L_F0A066:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_F0A08C;
L_F0A06D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F0A08F;
    goto L_F0A071;
L_F0A071:
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0A085;
    goto L_F0A080;
L_F0A080:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_F0A088;
    goto L_F0A085;
L_F0A085:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_F0A088:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(edi);
L_F0A08C:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_F0A06D;
    goto L_F0A08F;
L_F0A08F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_F0A0AF;
    goto L_F0A0A2;
L_F0A0A2:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_F0A0AF:
    ecx = (uint32_t)(TL32((uint32_t)(0xF11FACu)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F0A0D1;
    goto L_F0A0CC;
L_F0A0CC:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A0D1:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_F0A0EC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_F0A0EC;
    goto L_F0A119;
L_F0A119:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_F0A126:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_F0A132;
    goto L_F0A12A;
L_F0A12A:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_F0A137;
L_F0A132:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_F0A137:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_F0A126;
    goto L_F0A13D;
L_F0A13D:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_F0A29A;
L_F0A147:
    ecx = (uint32_t)(TL32((uint32_t)(0xF11FACu)));
    (void)sub32(ebx, TL32((uint32_t)(0xF11FA0u)), &f);
    if ((f.sf != f.of)) goto L_F0A202;
    goto L_F0A159;
L_F0A159:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F0A182;
    goto L_F0A17D;
L_F0A17D:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A182:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_F0A19D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_F0A19D;
    goto L_F0A1CA;
L_F0A1CA:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_F0A1D7:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_F0A1E3;
    goto L_F0A1DB;
L_F0A1DB:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_F0A1E8;
L_F0A1E3:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_F0A1E8:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_F0A1D7;
    goto L_F0A1EE;
L_F0A1EE:
    ebx = (uint32_t)(TL32((uint32_t)(0xF11FB4u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0xF11FA0u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F0A29A;
L_F0A202:
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0xF11FB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F0A229;
    goto L_F0A224;
L_F0A224:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A229:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    esi = (uint32_t)(~esi);
L_F0A244:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_F0A244;
    goto L_F0A274;
L_F0A274:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_F0A281:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_F0A28D;
    goto L_F0A285;
L_F0A285:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_F0A292;
L_F0A28D:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_F0A292:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_F0A281;
    goto L_F0A298;
L_F0A298:
    eax = (uint32_t)(logic32(0, &f));
L_F0A29A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F0A29B:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0xF11FACu)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0xF11FB0u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_F0A2D0;
    goto L_F0A2C3;
L_F0A2C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_F0A2DA;
L_F0A2D0:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_F0A2DA;
    goto L_F0A2D5;
L_F0A2D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_F0A2DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0A2E6u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F0A2E8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0A2E8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF11200u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7FFFu), &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x3FFFu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFC001u, &f);
    if (!f.zf) goto L_F0A364;
    goto L_F0A33D;
L_F0A33D:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_F0A341:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_F0A354;
    goto L_F0A347;
L_F0A347:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_F0A341;
    goto L_F0A34D;
L_F0A34D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F0A7EC;
L_F0A354:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_F0A7EC;
L_F0A364:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edi = (uint32_t)(TL32((uint32_t)(0xF11FC0u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.sf) goto L_F0A39B;
    goto L_F0A396;
L_F0A396:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A39B:
    esi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f);
    if (f.zf) goto L_F0A441;
    goto L_F0A3B4;
L_F0A3B4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_F0A3C9;
L_F0A3C4:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_F0A3C9:
    if (!f.zf) goto L_F0A3D3;
    goto L_F0A3CB;
L_F0A3CB:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_F0A3C4;
    goto L_F0A3D1;
L_F0A3D1:
    goto L_F0A441;
L_F0A3D3:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F0A3ED;
    goto L_F0A3E8;
L_F0A3E8:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_F0A3ED:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.cf) goto L_F0A42C;
    goto L_F0A40A;
L_F0A40A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f);
    goto L_F0A42A;
L_F0A40F:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F0A43E;
    goto L_F0A413;
L_F0A413:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_F0A42C;
    goto L_F0A427;
L_F0A427:
    (void)sub32(edi, (uint32_t)0x1u, &f);
L_F0A42A:
    if (!f.cf) goto L_F0A433;
    goto L_F0A42C;
L_F0A42C:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
L_F0A433:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if (!f.sf) goto L_F0A40F;
    goto L_F0A43E;
L_F0A43E:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_F0A441:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_F0A460;
    goto L_F0A456;
L_F0A456:
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_F0A460:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0A467;
    goto L_F0A466;
L_F0A466:
    ebx = (uint32_t)(inc32(ebx, &f));
L_F0A467:
    eax = (uint32_t)(TL32((uint32_t)(0xF11FBCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0xF11FC0u)), &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf == f.of)) goto L_F0A485;
    goto L_F0A478;
L_F0A478:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_F0A68E;
L_F0A485:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0A698;
    goto L_F0A48D;
L_F0A48D:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    if (!f.sf) goto L_F0A4B3;
    goto L_F0A4AE;
L_F0A4AE:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A4B3:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_F0A4CE:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_F0A4CE;
    goto L_F0A4FB;
L_F0A4FB:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_F0A508:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_F0A514;
    goto L_F0A50C;
L_F0A50C:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_F0A519;
L_F0A514:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_F0A519:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_F0A508;
    goto L_F0A51F;
L_F0A51F:
    esi = (uint32_t)(TL32((uint32_t)(0xF11FC0u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    if (!f.sf) goto L_F0A545;
    goto L_F0A540;
L_F0A540:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A545:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & edx), &f);
    if (f.zf) goto L_F0A5E0;
    goto L_F0A55E;
L_F0A55E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_F0A570;
L_F0A56B:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_F0A570:
    if (!f.zf) goto L_F0A57A;
    goto L_F0A572;
L_F0A572:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_F0A56B;
    goto L_F0A578;
L_F0A578:
    goto L_F0A5E0;
L_F0A57A:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F0A594;
    goto L_F0A58F;
L_F0A58F:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFE0u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_F0A594:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_F0A5B0;
    goto L_F0A5AC;
L_F0A5AC:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F0A5B7;
    goto L_F0A5B0;
L_F0A5B0:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
L_F0A5B7:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_F0A5DD;
L_F0A5BE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F0A5E0;
    goto L_F0A5C2;
L_F0A5C2:
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_F0A5D6;
    goto L_F0A5D1;
L_F0A5D1:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_F0A5D9;
    goto L_F0A5D6;
L_F0A5D6:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_F0A5D9:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(edi);
L_F0A5DD:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_F0A5BE;
    goto L_F0A5E0;
L_F0A5E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_F0A600;
    goto L_F0A5F3;
L_F0A5F3:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_F0A600:
    ecx = (uint32_t)(TL32((uint32_t)(0xF11FC4u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F0A622;
    goto L_F0A61D;
L_F0A61D:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A622:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_F0A63D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_F0A63D;
    goto L_F0A66A;
L_F0A66A:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_F0A677:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_F0A683;
    goto L_F0A67B;
L_F0A67B:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_F0A688;
L_F0A683:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_F0A688:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_F0A677;
    goto L_F0A68E;
L_F0A68E:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_F0A7EB;
L_F0A698:
    ecx = (uint32_t)(TL32((uint32_t)(0xF11FC4u)));
    (void)sub32(ebx, TL32((uint32_t)(0xF11FB8u)), &f);
    if ((f.sf != f.of)) goto L_F0A753;
    goto L_F0A6AA;
L_F0A6AA:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F0A6D3;
    goto L_F0A6CE;
L_F0A6CE:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A6D3:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_F0A6EE:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_F0A6EE;
    goto L_F0A71B;
L_F0A71B:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_F0A728:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_F0A734;
    goto L_F0A72C;
L_F0A72C:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_F0A739;
L_F0A734:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_F0A739:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_F0A728;
    goto L_F0A73F;
L_F0A73F:
    ebx = (uint32_t)(TL32((uint32_t)(0xF11FCCu)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0xF11FB8u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F0A7EB;
L_F0A753:
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0xF11FCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_F0A77A;
    goto L_F0A775;
L_F0A775:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F0A77A:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    esi = (uint32_t)(~esi);
L_F0A795:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_F0A795;
    goto L_F0A7C5;
L_F0A7C5:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_F0A7D2:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_F0A7DE;
    goto L_F0A7D6;
L_F0A7D6:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_F0A7E3;
L_F0A7DE:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_F0A7E3:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_F0A7D2;
    goto L_F0A7E9;
L_F0A7E9:
    eax = (uint32_t)(logic32(0, &f));
L_F0A7EB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F0A7EC:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0xF11FC4u)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0xF11FC8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_F0A821;
    goto L_F0A814;
L_F0A814:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_F0A82B;
L_F0A821:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_F0A82B;
    goto L_F0A826;
L_F0A826:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_F0A82B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF0A837u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

