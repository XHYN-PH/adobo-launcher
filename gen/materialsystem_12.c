#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B4CFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4CFF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    TS16((uint32_t)(0x1C11568u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    TS16((uint32_t)(0x1C1156Au), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1B4D0DB;
    goto L_1B4D01C;
L_1B4D01C:
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    ebx = (uint32_t)((uint32_t)(esi + eax*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1156Cu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ebx = (uint32_t)((uint32_t)(edx + esi*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1156Eu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(edx + ecx*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C11570u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ebx = (uint32_t)((uint32_t)(edx + esi*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C11572u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    ebx = (uint32_t)((uint32_t)(edx + ecx*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(0x1C11574u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C11576u), (uint16_t)(((uint16_t)eax)));
    goto L_1B4D150;
L_1B4D0DB:
    edx = (uint32_t)((uint32_t)(esi + ecx*4));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1156Cu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(edx + esi*2));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS16((uint32_t)(0x1C1156Eu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(edx + ecx*2));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    TS16((uint32_t)(0x1C11570u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    TS16((uint32_t)(0x1C11572u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(0x1C11574u), (uint32_t)((uint32_t)0xFF0000u));
L_1B4D150:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1155Au), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1155Bu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1155Cu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x7u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11558u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(0x1C1155Du), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    edx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1155Fu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(0x1C1155Eu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11559u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5u)));
    TS8((uint32_t)(0x1C1151Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1151Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1155Au)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    TS8((uint32_t)(0x1C11560u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11561u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11523u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1155Bu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11562u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11563u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11527u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1155Cu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11564u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C1152Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1155Du)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    TS8((uint32_t)(0x1C11565u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7u), &f));
    TS8((uint32_t)(0x1C11566u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(0x1C11567u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(0x1C1152Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1155Eu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    TS8((uint32_t)(0x1C11533u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C1155Fu)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    TS8((uint32_t)(0x1C11537u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11560u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    TS8((uint32_t)(0x1C1153Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11561u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    TS8((uint32_t)(0x1C1153Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11562u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    TS8((uint32_t)(0x1C11543u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11563u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    TS8((uint32_t)(0x1C11547u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11564u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    TS8((uint32_t)(0x1C1154Bu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(0x1C11565u)));
    edx = (uint32_t)(TL8((uint32_t)(edx*2 + 0x1C11568u)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(0x1C1154Fu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(TL8((uint32_t)(eax*2 + 0x1C11568u)));
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax*2 + 0x1C11568u)));
    TS8((uint32_t)(0x1C11553u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    TS8((uint32_t)(0x1C11557u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)0x1C1151Bu);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B4D370:
    edx = (uint32_t)((uint32_t)0x4u);
L_1B4D375:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1B4D3C8;
    goto L_1B4D37D;
L_1B4D37D:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    if (f.zf) goto L_1B4D3AF;
    goto L_1B4D383;
L_1B4D383:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1B4D39A;
    goto L_1B4D386;
L_1B4D386:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)0xFFFu);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0xCu, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)esi)), &f));
    goto L_1B4D3D4;
L_1B4D39A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ebx = (uint32_t)((uint32_t)0xFFF0u);
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)esi)), &f));
    goto L_1B4D3D4;
L_1B4D3AF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ebx = (uint32_t)((uint32_t)0xFF0Fu);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x4u, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)ebx)), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)esi)), &f));
    goto L_1B4D3D4;
L_1B4D3C8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
L_1B4D3D4:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4D375;
    goto L_1B4D3E0;
L_1B4D3E0:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(eax, (uint32_t)0x1C1155Bu, &f);
    if ((f.sf != f.of)) goto L_1B4D370;
    goto L_1B4D3EA;
L_1B4D3EA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4D3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4D3F0:
    (void)sub32(eax, (uint32_t)0x1Au, &f);
    if ((!f.cf && !f.zf)) goto L_1B4D474;
    goto L_1B4D3F5;
L_1B4D3F5:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B4D478u)); goto L_dispatch; }
L_1B4D3FC:
    eax = (uint32_t)((uint32_t)0x1B4ADA0u);
    esp += 4; SPILL(); return;
L_1B4D402:
    eax = (uint32_t)((uint32_t)0x1B4B3C0u);
    esp += 4; SPILL(); return;
L_1B4D408:
    eax = (uint32_t)((uint32_t)0x1B4B410u);
    esp += 4; SPILL(); return;
L_1B4D40E:
    eax = (uint32_t)((uint32_t)0x1B4B460u);
    esp += 4; SPILL(); return;
L_1B4D414:
    eax = (uint32_t)((uint32_t)0x1B4B4B0u);
    esp += 4; SPILL(); return;
L_1B4D41A:
    eax = (uint32_t)((uint32_t)0x1B4B4F0u);
    esp += 4; SPILL(); return;
L_1B4D420:
    eax = (uint32_t)((uint32_t)0x1B4B530u);
    esp += 4; SPILL(); return;
L_1B4D426:
    eax = (uint32_t)((uint32_t)0x1B4B570u);
    esp += 4; SPILL(); return;
L_1B4D42C:
    eax = (uint32_t)((uint32_t)0x1B4B5E0u);
    esp += 4; SPILL(); return;
L_1B4D432:
    eax = (uint32_t)((uint32_t)0x1B4B650u);
    esp += 4; SPILL(); return;
L_1B4D438:
    eax = (uint32_t)((uint32_t)0x1B4B6A0u);
    esp += 4; SPILL(); return;
L_1B4D43E:
    eax = (uint32_t)((uint32_t)0x1B4B6F0u);
    esp += 4; SPILL(); return;
L_1B4D444:
    eax = (uint32_t)((uint32_t)0x1B4B740u);
    esp += 4; SPILL(); return;
L_1B4D44A:
    eax = (uint32_t)((uint32_t)0x1B4B7C0u);
    esp += 4; SPILL(); return;
L_1B4D450:
    eax = (uint32_t)((uint32_t)0x1B4B840u);
    esp += 4; SPILL(); return;
L_1B4D456:
    eax = (uint32_t)((uint32_t)0x1B4B8D0u);
    esp += 4; SPILL(); return;
L_1B4D45C:
    eax = (uint32_t)((uint32_t)0x1B4B960u);
    esp += 4; SPILL(); return;
L_1B4D462:
    eax = (uint32_t)((uint32_t)0x1B4B9A0u);
    esp += 4; SPILL(); return;
L_1B4D468:
    eax = (uint32_t)((uint32_t)0x1B4B9C0u);
    esp += 4; SPILL(); return;
L_1B4D46E:
    eax = (uint32_t)((uint32_t)0x1B4B9E0u);
    esp += 4; SPILL(); return;
L_1B4D474:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4D3F0u: goto L_1B4D3F0; case 0x1B4D3F5u: goto L_1B4D3F5; case 0x1B4D3FCu: goto L_1B4D3FC; case 0x1B4D402u: goto L_1B4D402; case 0x1B4D408u: goto L_1B4D408; case 0x1B4D40Eu: goto L_1B4D40E; case 0x1B4D414u: goto L_1B4D414; case 0x1B4D41Au: goto L_1B4D41A; case 0x1B4D420u: goto L_1B4D420; case 0x1B4D426u: goto L_1B4D426; case 0x1B4D42Cu: goto L_1B4D42C; case 0x1B4D432u: goto L_1B4D432; case 0x1B4D438u: goto L_1B4D438; case 0x1B4D43Eu: goto L_1B4D43E; case 0x1B4D444u: goto L_1B4D444; case 0x1B4D44Au: goto L_1B4D44A; case 0x1B4D450u: goto L_1B4D450; case 0x1B4D456u: goto L_1B4D456; case 0x1B4D45Cu: goto L_1B4D45C; case 0x1B4D462u: goto L_1B4D462; case 0x1B4D468u: goto L_1B4D468; case 0x1B4D46Eu: goto L_1B4D46E; case 0x1B4D474u: goto L_1B4D474; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4D4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4D4F0:
    (void)sub32(eax, (uint32_t)0x1Au, &f);
    if ((!f.cf && !f.zf)) goto L_1B4D56E;
    goto L_1B4D4F5;
L_1B4D4F5:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B4D574u)); goto L_dispatch; }
L_1B4D4FC:
    eax = (uint32_t)((uint32_t)0x1B4ADA0u);
    esp += 4; SPILL(); return;
L_1B4D502:
    eax = (uint32_t)((uint32_t)0x1B4ADC0u);
    esp += 4; SPILL(); return;
L_1B4D508:
    eax = (uint32_t)((uint32_t)0x1B4AE10u);
    esp += 4; SPILL(); return;
L_1B4D50E:
    eax = (uint32_t)((uint32_t)0x1B4AE50u);
    esp += 4; SPILL(); return;
L_1B4D514:
    eax = (uint32_t)((uint32_t)0x1B4AE90u);
    esp += 4; SPILL(); return;
L_1B4D51A:
    eax = (uint32_t)((uint32_t)0x1B4AF10u);
    esp += 4; SPILL(); return;
L_1B4D520:
    eax = (uint32_t)((uint32_t)0x1B4AFA0u);
    esp += 4; SPILL(); return;
L_1B4D526:
    eax = (uint32_t)((uint32_t)0x1B4AFD0u);
    esp += 4; SPILL(); return;
L_1B4D52C:
    eax = (uint32_t)((uint32_t)0x1B4B030u);
    esp += 4; SPILL(); return;
L_1B4D532:
    eax = (uint32_t)((uint32_t)0x1B4B090u);
    esp += 4; SPILL(); return;
L_1B4D538:
    eax = (uint32_t)((uint32_t)0x1B4B0E0u);
    esp += 4; SPILL(); return;
L_1B4D53E:
    eax = (uint32_t)((uint32_t)0x1B4B130u);
    esp += 4; SPILL(); return;
L_1B4D544:
    eax = (uint32_t)((uint32_t)0x1B4B180u);
    esp += 4; SPILL(); return;
L_1B4D54A:
    eax = (uint32_t)((uint32_t)0x1B4B1F0u);
    esp += 4; SPILL(); return;
L_1B4D550:
    eax = (uint32_t)((uint32_t)0x1B4B260u);
    esp += 4; SPILL(); return;
L_1B4D556:
    eax = (uint32_t)((uint32_t)0x1B4B2E0u);
    esp += 4; SPILL(); return;
L_1B4D55C:
    eax = (uint32_t)((uint32_t)0x1B4B350u);
    esp += 4; SPILL(); return;
L_1B4D562:
    eax = (uint32_t)((uint32_t)0x1B4B380u);
    esp += 4; SPILL(); return;
L_1B4D568:
    eax = (uint32_t)((uint32_t)0x1B4B3A0u);
    esp += 4; SPILL(); return;
L_1B4D56E:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B4D4F0u: goto L_1B4D4F0; case 0x1B4D4F5u: goto L_1B4D4F5; case 0x1B4D4FCu: goto L_1B4D4FC; case 0x1B4D502u: goto L_1B4D502; case 0x1B4D508u: goto L_1B4D508; case 0x1B4D50Eu: goto L_1B4D50E; case 0x1B4D514u: goto L_1B4D514; case 0x1B4D51Au: goto L_1B4D51A; case 0x1B4D520u: goto L_1B4D520; case 0x1B4D526u: goto L_1B4D526; case 0x1B4D52Cu: goto L_1B4D52C; case 0x1B4D532u: goto L_1B4D532; case 0x1B4D538u: goto L_1B4D538; case 0x1B4D53Eu: goto L_1B4D53E; case 0x1B4D544u: goto L_1B4D544; case 0x1B4D54Au: goto L_1B4D54A; case 0x1B4D550u: goto L_1B4D550; case 0x1B4D556u: goto L_1B4D556; case 0x1B4D55Cu: goto L_1B4D55C; case 0x1B4D562u: goto L_1B4D562; case 0x1B4D568u: goto L_1B4D568; case 0x1B4D56Eu: goto L_1B4D56E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4D5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4D5E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)(esi + eax*8));
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_1B4D633;
    goto L_1B4D5F6;
L_1B4D5F6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B4D600:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4D609u; SPILL(); f_1B49CD0(c); RELOAD();
    MF32((uint32_t)(edi + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4D616u; SPILL(); f_1B49CD0(c); RELOAD();
    MF32((uint32_t)(edi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4D623u; SPILL(); f_1B49CD0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    MF32((uint32_t)(edi)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_1B4D600;
    goto L_1B4D632;
L_1B4D632:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B4D633:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4D640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4D640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4D6CB;
    goto L_1B4D650;
L_1B4D650:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
L_1B4D666:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4D6BA;
    goto L_1B4D66A;
L_1B4D66A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_1B4D676:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4D680u; SPILL(); f_1B49CD0(c); RELOAD();
    MF32((uint32_t)(esi + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFEu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4D68Du; SPILL(); f_1B49CD0(c); RELOAD();
    MF32((uint32_t)(esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4D699u; SPILL(); f_1B49CD0(c); RELOAD();
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4D6A5u; SPILL(); f_1B49CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1B4D676;
    goto L_1B4D6B4;
L_1B4D6B4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1B4D6BA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x18u)), &f));
    if (!f.zf) goto L_1B4D666;
    goto L_1B4D6C8;
L_1B4D6C8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4D6CB:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4D6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4D6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)((uint32_t)(esi + eax*4));
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_1B4D72A;
    goto L_1B4D6E9;
L_1B4D6E9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_1B4D6F0:
    fpush(c, (double)MF32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B4D6FBu; SPILL(); f_1B1C950(c); RELOAD();
    TS16((uint32_t)(edi + 0xFFFFFFFCu), (uint16_t)(((uint16_t)eax)));
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B4D70Au; SPILL(); f_1B1C950(c); RELOAD();
    TS16((uint32_t)(edi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B4D719u; SPILL(); f_1B1C950(c); RELOAD();
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_1B4D6F0;
    goto L_1B4D729;
L_1B4D729:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B4D72A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4D730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4D730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2D8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD50u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4D76Eu; SPILL(); f_1B833D0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    M32((uint32_t)(ebp + 0xFFFFFD74u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD64u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD6Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD60u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4D79Fu; SPILL(); f_1B7A600(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B4D7DBu; SPILL(); f_1B7A720(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4DAA1;
    goto L_1B4D7E5;
L_1B4D7E5:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD4Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(ecx);
L_1B4D807:
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4D9DF;
    goto L_1B4D810;
L_1B4D810:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)((uint32_t)(esi*4));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[1].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[2].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[3].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[0].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx + 0x4u)) = c->xmm[1].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx + 0x4u)) = c->xmm[2].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx + 0x4u)) = c->xmm[3].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx + 0x4u)) = c->xmm[0].u[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    M32((uint32_t)(ebx + edi)) = c->xmm[1].u[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    M32((uint32_t)(ebx + edi)) = c->xmm[2].u[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    M32((uint32_t)(ebx + edi)) = c->xmm[3].u[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(ebx + edi)) = c->xmm[0].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(add32(edi, edx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    M32((uint32_t)(edi + ebx)) = c->xmm[1].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[2].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[3].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(edi + edx)) = c->xmm[0].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD54u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    (void)sub32(esi, edx, &f);
    if ((f.sf != f.of)) goto L_1B4D810;
    goto L_1B4D9DC;
L_1B4D9DC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1B4D9DF:
    (void)sub32(esi, edi, &f);
    if ((f.sf == f.of)) goto L_1B4DA7E;
    goto L_1B4D9E7;
L_1B4D9E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x8u));
    esp = (uint32_t)((uint32_t)(esp));
L_1B4DA00:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(esi*4));
    edi = (uint32_t)(add32(edi, ecx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[1].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, ecx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[2].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, ecx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[3].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(edi + ecx)) = c->xmm[0].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD54u)));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_1B4DA00;
    goto L_1B4DA7B;
L_1B4DA7B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1B4DA7E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD58u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFD4Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD5Cu)), edi, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(ecx);
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1B4D807;
    goto L_1B4DAA1;
L_1B4DAA1:
    fpush(c, (double)MF32((uint32_t)(0x1B9EF18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B4DAB6u; SPILL(); f_1B52410(c); RELOAD();
    (void)sub32(ebx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4DC1B;
    goto L_1B4DABE;
L_1B4DABE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD50u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD40u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD4Cu)) = (uint32_t)(ebx);
L_1B4DB03:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4DBD2;
    goto L_1B4DB0B;
L_1B4DB0B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD58u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD54u)));
    M32((uint32_t)(ebp + 0xFFFFFD44u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD48u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFD50u)) = (uint32_t)(edi);
L_1B4DB30:
    c->xmm[0].u[0] = M32((uint32_t)(ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD48u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD44u)));
    M32((uint32_t)(ebp + 0xFFFFFD28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD28u));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B4DB7Eu; SPILL(); f_1B49DD0(c); RELOAD();
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD5Cu)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD48u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD48u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD44u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD44u)), eax, &f));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD50u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD50u)), &f));
    if (!f.zf) goto L_1B4DB30;
    goto L_1B4DBC0;
L_1B4DBC0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD3Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD38u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD40u)));
L_1B4DBD2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD58u)), esi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF04u)), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF00u)), &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFEFCu)), &f));
    esi = (uint32_t)((uint32_t)(edi*4));
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD54u)), esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFD4Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD4Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD40u)) = (uint32_t)(edx);
    if (!f.zf) goto L_1B4DB03;
    goto L_1B4DC1B;
L_1B4DC1B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    esp -= 4; M32(esp) = 0x1B4DC26u; SPILL(); f_1B7A660(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4DC33u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4DC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4DC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2D8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD50u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4DC7Eu; SPILL(); f_1B833D0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    M32((uint32_t)(ebp + 0xFFFFFD74u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD64u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD6Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD60u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4DCAFu; SPILL(); f_1B7A600(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B4DCEBu; SPILL(); f_1B7A720(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4DFB1;
    goto L_1B4DCF5;
L_1B4DCF5:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD4Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(ecx);
L_1B4DD17:
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4DEEF;
    goto L_1B4DD20;
L_1B4DD20:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)((uint32_t)(esi*4));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[1].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[2].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[3].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[0].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx + 0x4u)) = c->xmm[1].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx + 0x4u)) = c->xmm[2].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx + 0x4u)) = c->xmm[3].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx + 0x4u)) = c->xmm[0].u[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    M32((uint32_t)(ebx + edi)) = c->xmm[1].u[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    M32((uint32_t)(ebx + edi)) = c->xmm[2].u[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    M32((uint32_t)(ebx + edi)) = c->xmm[3].u[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(ebx + edi)) = c->xmm[0].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edi = (uint32_t)(add32(edi, edx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    M32((uint32_t)(edi + ebx)) = c->xmm[1].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[2].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[3].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(edi + edx)) = c->xmm[0].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD54u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    (void)sub32(esi, edx, &f);
    if ((f.sf != f.of)) goto L_1B4DD20;
    goto L_1B4DEEC;
L_1B4DEEC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1B4DEEF:
    (void)sub32(esi, edi, &f);
    if ((f.sf == f.of)) goto L_1B4DF8E;
    goto L_1B4DEF7;
L_1B4DEF7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x8u));
    esp = (uint32_t)((uint32_t)(esp));
L_1B4DF10:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(esi*4));
    edi = (uint32_t)(add32(edi, ecx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[1].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, ecx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[2].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, ecx, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[3].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(edi + ecx)) = c->xmm[0].u[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD54u)));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_1B4DF10;
    goto L_1B4DF8B;
L_1B4DF8B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1B4DF8E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD58u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFD4Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD5Cu)), edi, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(ecx);
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1B4DD17;
    goto L_1B4DFB1;
L_1B4DFB1:
    fpush(c, (double)MF32((uint32_t)(0x1B9EF18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B4DFC6u; SPILL(); f_1B52410(c); RELOAD();
    (void)sub32(ebx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E12B;
    goto L_1B4DFCE;
L_1B4DFCE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD50u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD40u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD4Cu)) = (uint32_t)(ebx);
L_1B4E013:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E0E2;
    goto L_1B4E01B;
L_1B4E01B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD58u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD54u)));
    M32((uint32_t)(ebp + 0xFFFFFD44u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD48u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFD50u)) = (uint32_t)(edi);
L_1B4E040:
    c->xmm[0].u[0] = M32((uint32_t)(ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD48u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD44u)));
    M32((uint32_t)(ebp + 0xFFFFFD28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD28u));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B4E08Eu; SPILL(); f_1B49DD0(c); RELOAD();
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD5Cu)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD48u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD48u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD44u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD44u)), eax, &f));
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD50u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD50u)), &f));
    if (!f.zf) goto L_1B4E040;
    goto L_1B4E0D0;
L_1B4E0D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD3Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD38u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD40u)));
L_1B4E0E2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD58u)), esi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF04u)), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF00u)), &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFEFCu)), &f));
    esi = (uint32_t)((uint32_t)(edi*4));
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFD54u)), esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFD4Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD4Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD40u)) = (uint32_t)(edx);
    if (!f.zf) goto L_1B4E013;
    goto L_1B4E12B;
L_1B4E12B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    esp -= 4; M32(esp) = 0x1B4E136u; SPILL(); f_1B7A660(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B4E143u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4E150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4E150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + eax*8));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_1B4E217;
    goto L_1B4E16C;
L_1B4E16C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    goto L_1B4E180;
L_1B4E180:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9D82Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B4E19Du; SPILL(); f_1B1C950(c); RELOAD();
    TS16((uint32_t)(esi + 0xFFFFFFFCu), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9D82Cu));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B4E1BEu; SPILL(); f_1B1C950(c); RELOAD();
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9D82Cu));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B4E1DFu; SPILL(); f_1B1C950(c); RELOAD();
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x6u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9D82Cu));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B4E1FFu; SPILL(); f_1B1C950(c); RELOAD();
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1B4E180;
    goto L_1B4E215;
L_1B4E215:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4E217:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4E220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4E220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_1B4E2C4;
    goto L_1B4E23D;
L_1B4E23D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(sub32(esi, edi, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, edi, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x4u);
    goto L_1B4E273;
L_1B4E257:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x4u);
    goto L_1B4E273;
L_1B4E270:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1B4E273:
    ecx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4E27Du; SPILL(); f_1B49CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1BA13D0u));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1B4E298;
    goto L_1B4E293;
L_1B4E293:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    goto L_1B4E2AD;
L_1B4E298:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9D748u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1B4E2AD;
    goto L_1B4E2AA;
L_1B4E2AA:
    c->xmm[0] = c->xmm[1];
L_1B4E2AD:
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1B4E270;
    goto L_1B4E2BA;
L_1B4E2BA:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.cf) goto L_1B4E257;
    goto L_1B4E2C2;
L_1B4E2C2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B4E2C4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4E2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4E2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4E2FF;
    goto L_1B4E2FA;
L_1B4E2FA:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4E335;
    goto L_1B4E2FF;
L_1B4E2FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4E32Cu; SPILL(); f_1B83B30(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4E335:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E3D7;
    goto L_1B4E348;
L_1B4E348:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_1B4E360:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E3C0;
    goto L_1B4E364;
L_1B4E364:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B4E370:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4E388u; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4E3A3u; SPILL(); f_1B4BAC0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B4E370;
    goto L_1B4E3B4;
L_1B4E3B4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1B4E3C0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ecx, &f));
    esi = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B4E360;
    goto L_1B4E3D7;
L_1B4E3D7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4E421;
    goto L_1B4E3DE;
L_1B4E3DE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E421;
    goto L_1B4E3E5;
L_1B4E3E5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B4E3F5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E410;
    goto L_1B4E3F9;
L_1B4E3F9:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
L_1B4E400:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4E400;
    goto L_1B4E40D;
L_1B4E40D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4E410:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)((uint32_t)(edi*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4E3F5;
    goto L_1B4E421;
L_1B4E421:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4E431u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4E440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4E440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4E46F;
    goto L_1B4E46A;
L_1B4E46A:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4E4A5;
    goto L_1B4E46F;
L_1B4E46F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4E49Cu; SPILL(); f_1B83B30(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4E4A5:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E547;
    goto L_1B4E4B8;
L_1B4E4B8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_1B4E4D0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E530;
    goto L_1B4E4D4;
L_1B4E4D4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B4E4E0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4E4F8u; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4E513u; SPILL(); f_1B4BBC0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B4E4E0;
    goto L_1B4E524;
L_1B4E524:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1B4E530:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ecx, &f));
    esi = (uint32_t)((uint32_t)(eax*8));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B4E4D0;
    goto L_1B4E547;
L_1B4E547:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4E591;
    goto L_1B4E54E;
L_1B4E54E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E591;
    goto L_1B4E555;
L_1B4E555:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B4E565:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E580;
    goto L_1B4E569;
L_1B4E569:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
L_1B4E570:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4E570;
    goto L_1B4E57D;
L_1B4E57D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4E580:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)((uint32_t)(edi*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4E565;
    goto L_1B4E591;
L_1B4E591:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4E5A1u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4E5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4E5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4E5DF;
    goto L_1B4E5DA;
L_1B4E5DA:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4E60E;
    goto L_1B4E5DF;
L_1B4E5DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFCu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B4E608u; SPILL(); f_1B83B30(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4E60E:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E6B2;
    goto L_1B4E621;
L_1B4E621:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_1B4E63A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E69D;
    goto L_1B4E644;
L_1B4E644:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
L_1B4E64D:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x1B4E666u; SPILL(); f_1B49EF0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4E683u; SPILL(); f_1B4BC90(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    if (!f.zf) goto L_1B4E64D;
    goto L_1B4E697;
L_1B4E697:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B4E69D:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ecx, &f));
    edx = (uint32_t)((uint32_t)(eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    if (!f.zf) goto L_1B4E63A;
    goto L_1B4E6AF;
L_1B4E6AF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4E6B2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B4E703;
    goto L_1B4E6B9;
L_1B4E6B9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E703;
    goto L_1B4E6C0;
L_1B4E6C0:
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B4E6D2:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E6F8;
    goto L_1B4E6D6;
L_1B4E6D6:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esi = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4E6E0:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B4E6E0;
    goto L_1B4E6F5;
L_1B4E6F5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4E6F8:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4E6D2;
    goto L_1B4E703;
L_1B4E703:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4E713u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4E720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4E720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4E74F;
    goto L_1B4E74A;
L_1B4E74A:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4E77E;
    goto L_1B4E74F;
L_1B4E74F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFCu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B4E778u; SPILL(); f_1B83B30(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4E77E:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E822;
    goto L_1B4E791;
L_1B4E791:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_1B4E7AA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E80D;
    goto L_1B4E7B4;
L_1B4E7B4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
L_1B4E7BD:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x1B4E7D6u; SPILL(); f_1B49EF0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4E7F3u; SPILL(); f_1B4BD80(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    if (!f.zf) goto L_1B4E7BD;
    goto L_1B4E807;
L_1B4E807:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B4E80D:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ecx, &f));
    edx = (uint32_t)((uint32_t)(eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    if (!f.zf) goto L_1B4E7AA;
    goto L_1B4E81F;
L_1B4E81F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4E822:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B4E873;
    goto L_1B4E829;
L_1B4E829:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E873;
    goto L_1B4E830;
L_1B4E830:
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B4E842:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E868;
    goto L_1B4E846;
L_1B4E846:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esi = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4E850:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B4E850;
    goto L_1B4E865;
L_1B4E865:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4E868:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4E842;
    goto L_1B4E873;
L_1B4E873:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4E883u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4E890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4E890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4E8BF;
    goto L_1B4E8BA;
L_1B4E8BA:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4E8F2;
    goto L_1B4E8BF;
L_1B4E8BF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4E8E9u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4E8F2:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E988;
    goto L_1B4E905;
L_1B4E905:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_1B4E914:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E96A;
    goto L_1B4E918;
L_1B4E918:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
L_1B4E921:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4E939u; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1B4E952u; SPILL(); f_1B4BE70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    if (!f.zf) goto L_1B4E921;
    goto L_1B4E961;
L_1B4E961:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1B4E96A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)((uint32_t)(eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B4E914;
    goto L_1B4E988;
L_1B4E988:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4E9CD;
    goto L_1B4E98F;
L_1B4E98F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E9CD;
    goto L_1B4E996;
L_1B4E996:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4E9A1:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4E9C2;
    goto L_1B4E9A5;
L_1B4E9A5:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
    goto L_1B4E9B0;
L_1B4E9B0:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4E9B0;
    goto L_1B4E9BF;
L_1B4E9BF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4E9C2:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    esi = (uint32_t)((uint32_t)(esi + edi*2));
    if (!f.zf) goto L_1B4E9A1;
    goto L_1B4E9CD;
L_1B4E9CD:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4E9DDu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4E9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4E9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4EA1F;
    goto L_1B4EA1A;
L_1B4EA1A:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4EA52;
    goto L_1B4EA1F;
L_1B4EA1F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4EA49u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4EA52:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EAE8;
    goto L_1B4EA65;
L_1B4EA65:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_1B4EA74:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EACA;
    goto L_1B4EA78;
L_1B4EA78:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
L_1B4EA81:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4EA99u; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1B4EAB2u; SPILL(); f_1B4C050(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    if (!f.zf) goto L_1B4EA81;
    goto L_1B4EAC1;
L_1B4EAC1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1B4EACA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)((uint32_t)(eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B4EA74;
    goto L_1B4EAE8;
L_1B4EAE8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4EB2D;
    goto L_1B4EAEF;
L_1B4EAEF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EB2D;
    goto L_1B4EAF6;
L_1B4EAF6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4EB01:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EB22;
    goto L_1B4EB05;
L_1B4EB05:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
    goto L_1B4EB10;
L_1B4EB10:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4EB10;
    goto L_1B4EB1F;
L_1B4EB1F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4EB22:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    esi = (uint32_t)((uint32_t)(esi + edi*2));
    if (!f.zf) goto L_1B4EB01;
    goto L_1B4EB2D;
L_1B4EB2D:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4EB3Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4EB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4EB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4EB7F;
    goto L_1B4EB7A;
L_1B4EB7A:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4EBB2;
    goto L_1B4EB7F;
L_1B4EB7F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4EBA9u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4EBB2:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EC48;
    goto L_1B4EBC5;
L_1B4EBC5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_1B4EBD4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EC2A;
    goto L_1B4EBD8;
L_1B4EBD8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
L_1B4EBE1:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4EBF9u; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1B4EC12u; SPILL(); f_1B4C250(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    if (!f.zf) goto L_1B4EBE1;
    goto L_1B4EC21;
L_1B4EC21:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1B4EC2A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)((uint32_t)(eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B4EBD4;
    goto L_1B4EC48;
L_1B4EC48:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4EC8D;
    goto L_1B4EC4F;
L_1B4EC4F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EC8D;
    goto L_1B4EC56;
L_1B4EC56:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4EC61:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EC82;
    goto L_1B4EC65;
L_1B4EC65:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
    goto L_1B4EC70;
L_1B4EC70:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4EC70;
    goto L_1B4EC7F;
L_1B4EC7F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4EC82:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    esi = (uint32_t)((uint32_t)(esi + edi*2));
    if (!f.zf) goto L_1B4EC61;
    goto L_1B4EC8D;
L_1B4EC8D:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4EC9Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4ECB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4ECB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4ECDC;
    goto L_1B4ECD7;
L_1B4ECD7:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4ED0B;
    goto L_1B4ECDC;
L_1B4ECDC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFFCu), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B4ED08u; SPILL(); f_1B83B30(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4ED0B:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), ((uint8_t)edx), &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)((uint32_t)(edx*8 + 0x8u));
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4ED97;
    goto L_1B4ED29;
L_1B4ED29:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_1B4ED46:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4ED8C;
    goto L_1B4ED4D;
L_1B4ED4D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
L_1B4ED53:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4ED5Eu; SPILL(); f_1B4C450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B4ED78;
    goto L_1B4ED67;
L_1B4ED67:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4ED75u; SPILL(); f_1B4C450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B4ED78:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    if (!f.zf) goto L_1B4ED53;
    goto L_1B4ED83;
L_1B4ED83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1B4ED8C:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (!f.zf) goto L_1B4ED46;
    goto L_1B4ED97;
L_1B4ED97:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4EDE1;
    goto L_1B4ED9E;
L_1B4ED9E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EDE1;
    goto L_1B4EDA5;
L_1B4EDA5:
    edx = (uint32_t)((uint32_t)(edi*4));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B4EDB8:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EDCD;
    goto L_1B4EDBC;
L_1B4EDBC:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
L_1B4EDC0:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4EDC0;
    goto L_1B4EDCD;
L_1B4EDCD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)((uint32_t)(edx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4EDB8;
    goto L_1B4EDE1;
L_1B4EDE1:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4EDF1u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4EE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4EE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4EE2F;
    goto L_1B4EE2A;
L_1B4EE2A:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4EE65;
    goto L_1B4EE2F;
L_1B4EE2F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4EE5Cu; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4EE65:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EF20;
    goto L_1B4EE78;
L_1B4EE78:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_1B4EE97:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EF09;
    goto L_1B4EE9B;
L_1B4EE9B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
L_1B4EEA4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4EEC2u; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4EEDFu; SPILL(); f_1B4BAC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4EEEDu; SPILL(); f_1B4C820(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B4EEA4;
    goto L_1B4EEFE;
L_1B4EEFE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_1B4EF09:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ecx, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B4EE97;
    goto L_1B4EF1D;
L_1B4EF1D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4EF20:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4EF64;
    goto L_1B4EF27;
L_1B4EF27:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EF64;
    goto L_1B4EF2E;
L_1B4EF2E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4EF3B:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4EF53;
    goto L_1B4EF3F;
L_1B4EF3F:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
L_1B4EF43:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4EF43;
    goto L_1B4EF50;
L_1B4EF50:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4EF53:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)((uint32_t)(edx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4EF3B;
    goto L_1B4EF64;
L_1B4EF64:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4EF74u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4EF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4EF80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4EFAF;
    goto L_1B4EFAA;
L_1B4EFAA:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4EFE5;
    goto L_1B4EFAF;
L_1B4EFAF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4EFDCu; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4EFE5:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F0A0;
    goto L_1B4EFF8;
L_1B4EFF8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_1B4F017:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F089;
    goto L_1B4F01B;
L_1B4F01B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
L_1B4F024:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4F042u; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B4F05Fu; SPILL(); f_1B4BBC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4F06Du; SPILL(); f_1B4C450(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B4F024;
    goto L_1B4F07E;
L_1B4F07E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_1B4F089:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ecx, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B4F017;
    goto L_1B4F09D;
L_1B4F09D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4F0A0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4F0E4;
    goto L_1B4F0A7;
L_1B4F0A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F0E4;
    goto L_1B4F0AE;
L_1B4F0AE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4F0BB:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F0D3;
    goto L_1B4F0BF;
L_1B4F0BF:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
L_1B4F0C3:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4F0C3;
    goto L_1B4F0D0;
L_1B4F0D0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4F0D3:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)((uint32_t)(edx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4F0BB;
    goto L_1B4F0E4;
L_1B4F0E4:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F0F4u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4F100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4F100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4F12F;
    goto L_1B4F12A;
L_1B4F12A:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4F162;
    goto L_1B4F12F;
L_1B4F12F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4F159u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4F162:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F209;
    goto L_1B4F175;
L_1B4F175:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_1B4F196:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F1F6;
    goto L_1B4F19A;
L_1B4F19A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
L_1B4F1A3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4F1BEu; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4F1D9u; SPILL(); f_1B4BC90(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B4F1A3;
    goto L_1B4F1EA;
L_1B4F1EA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1B4F1F6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ecx, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B4F196;
    goto L_1B4F206;
L_1B4F206:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1B4F209:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B4F258;
    goto L_1B4F210;
L_1B4F210:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F258;
    goto L_1B4F217;
L_1B4F217:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4F226:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F245;
    goto L_1B4F22A;
L_1B4F22A:
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(edi);
L_1B4F230:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)ebx)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B4F230;
    goto L_1B4F245;
L_1B4F245:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B4F226;
    goto L_1B4F258;
L_1B4F258:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F268u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4F270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4F270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4F29F;
    goto L_1B4F29A;
L_1B4F29A:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4F2D2;
    goto L_1B4F29F;
L_1B4F29F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4F2C9u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4F2D2:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F379;
    goto L_1B4F2E5;
L_1B4F2E5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_1B4F306:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F366;
    goto L_1B4F30A;
L_1B4F30A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
L_1B4F313:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4F32Eu; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4F349u; SPILL(); f_1B4BD80(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B4F313;
    goto L_1B4F35A;
L_1B4F35A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1B4F366:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ecx, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B4F306;
    goto L_1B4F376;
L_1B4F376:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1B4F379:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B4F3C8;
    goto L_1B4F380;
L_1B4F380:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F3C8;
    goto L_1B4F387;
L_1B4F387:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4F396:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F3B5;
    goto L_1B4F39A;
L_1B4F39A:
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(edi);
L_1B4F3A0:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)ebx)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B4F3A0;
    goto L_1B4F3B5;
L_1B4F3B5:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B4F396;
    goto L_1B4F3C8;
L_1B4F3C8:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F3D8u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4F3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4F3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4F40F;
    goto L_1B4F40A;
L_1B4F40A:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4F442;
    goto L_1B4F40F;
L_1B4F40F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4F439u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4F442:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F4E1;
    goto L_1B4F455;
L_1B4F455:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_1B4F46C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F4CF;
    goto L_1B4F473;
L_1B4F473:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4F480:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4F49Bu; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x1B4F4B4u; SPILL(); f_1B4BE70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    if (!f.zf) goto L_1B4F480;
    goto L_1B4F4C3;
L_1B4F4C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B4F4CF:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    esi = (uint32_t)((uint32_t)(eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    if (!f.zf) goto L_1B4F46C;
    goto L_1B4F4E1;
L_1B4F4E1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4F52D;
    goto L_1B4F4E8;
L_1B4F4E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F52D;
    goto L_1B4F4EF;
L_1B4F4EF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B4F500:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F522;
    goto L_1B4F504;
L_1B4F504:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B4F510:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4F510;
    goto L_1B4F51F;
L_1B4F51F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4F522:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    esi = (uint32_t)((uint32_t)(esi + edi*2));
    if (!f.zf) goto L_1B4F500;
    goto L_1B4F52D;
L_1B4F52D:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F53Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4F550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4F550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4F57F;
    goto L_1B4F57A;
L_1B4F57A:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4F5B2;
    goto L_1B4F57F;
L_1B4F57F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4F5A9u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4F5B2:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F66E;
    goto L_1B4F5C5;
L_1B4F5C5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_1B4F5DC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F658;
    goto L_1B4F5E3;
L_1B4F5E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4F5F0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4F60Eu; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x1B4F627u; SPILL(); f_1B4C050(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4F63Bu; SPILL(); f_1B4CBF0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B4F5F0;
    goto L_1B4F64C;
L_1B4F64C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B4F658:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    esi = (uint32_t)((uint32_t)(eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    if (!f.zf) goto L_1B4F5DC;
    goto L_1B4F66E;
L_1B4F66E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4F6AF;
    goto L_1B4F675;
L_1B4F675:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F6AF;
    goto L_1B4F67C;
L_1B4F67C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4F688:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F6A4;
    goto L_1B4F68C;
L_1B4F68C:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
L_1B4F692:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4F692;
    goto L_1B4F6A1;
L_1B4F6A1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4F6A4:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    esi = (uint32_t)((uint32_t)(esi + edi*2));
    if (!f.zf) goto L_1B4F688;
    goto L_1B4F6AF;
L_1B4F6AF:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F6BFu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4F6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4F6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B4F6FF;
    goto L_1B4F6FA;
L_1B4F6FA:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B4F732;
    goto L_1B4F6FF;
L_1B4F6FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4F729u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
L_1B4F732:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F7EE;
    goto L_1B4F745;
L_1B4F745:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_1B4F75C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F7D8;
    goto L_1B4F763;
L_1B4F763:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B4F770:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B4F78Eu; SPILL(); f_1B49EF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x1B4F7A7u; SPILL(); f_1B4C250(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4F7BBu; SPILL(); f_1B4CFF0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B4F770;
    goto L_1B4F7CC;
L_1B4F7CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B4F7D8:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    esi = (uint32_t)((uint32_t)(eax*8));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    if (!f.zf) goto L_1B4F75C;
    goto L_1B4F7EE;
L_1B4F7EE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4F82F;
    goto L_1B4F7F5;
L_1B4F7F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F82F;
    goto L_1B4F7FC;
L_1B4F7FC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B4F808:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4F824;
    goto L_1B4F80C;
L_1B4F80C:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
L_1B4F812:
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B4F812;
    goto L_1B4F821;
L_1B4F821:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B4F824:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    esi = (uint32_t)((uint32_t)(esi + edi*2));
    if (!f.zf) goto L_1B4F808;
    goto L_1B4F82F;
L_1B4F82F:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F83Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B4F850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4F850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if (!f.zf) goto L_1B4F8D8;
    goto L_1B4F86E;
L_1B4F86E:
    (void)sub32(esi, (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1B4F8A1;
    goto L_1B4F873;
L_1B4F873:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4F888u; SPILL(); f_1B4A470(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F89Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4F8A1:
    (void)sub32(esi, (uint32_t)0x18u, &f);
    if (!f.zf) goto L_1B4FA56;
    goto L_1B4F8AA;
L_1B4F8AA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4F8BFu; SPILL(); f_1B4E150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F8D4u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4F8D8:
    (void)sub32(ebx, (uint32_t)0x18u, &f);
    if (!f.zf) goto L_1B4F982;
    goto L_1B4F8E1;
L_1B4F8E1:
    (void)sub32(esi, (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1B4F914;
    goto L_1B4F8E6;
L_1B4F8E6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4F8FBu; SPILL(); f_1B4D5E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F910u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4F914:
    (void)sub32(esi, (uint32_t)0x1Du, &f);
    if (!f.zf) goto L_1B4F94B;
    goto L_1B4F919;
L_1B4F919:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4F932u; SPILL(); f_1B4D640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F947u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4F94B:
    (void)sub32(esi, (uint32_t)0x19u, &f);
    if (!f.zf) goto L_1B4FA56;
    goto L_1B4F954;
L_1B4F954:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4F969u; SPILL(); f_1B4E220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F97Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4F982:
    (void)sub32(ebx, (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1B4FA56;
    goto L_1B4F98B;
L_1B4F98B:
    (void)sub32(esi, (uint32_t)0x19u, &f);
    if (!f.zf) goto L_1B4F9BE;
    goto L_1B4F990;
L_1B4F990:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4F9A5u; SPILL(); f_1B4A600(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F9BAu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4F9BE:
    (void)sub32(esi, (uint32_t)0x18u, &f);
    if (!f.zf) goto L_1B4F9F1;
    goto L_1B4F9C3;
L_1B4F9C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4F9D8u; SPILL(); f_1B4D6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4F9EDu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4F9F1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B4FA23;
    goto L_1B4F9F5;
L_1B4F9F5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FA0Au; SPILL(); f_1B4D730(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FA1Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FA23:
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if (!f.zf) goto L_1B4FA56;
    goto L_1B4FA28;
L_1B4FA28:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FA3Du; SPILL(); f_1B4DC40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FA52u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FA56:
    (void)sub32(esi, (uint32_t)0xDu, &f);
    if (f.zf) goto L_1B4FA6F;
    goto L_1B4FA5B;
L_1B4FA5B:
    (void)sub32(esi, (uint32_t)0xEu, &f);
    if (f.zf) goto L_1B4FA6F;
    goto L_1B4FA60;
L_1B4FA60:
    (void)sub32(esi, (uint32_t)0xFu, &f);
    if (f.zf) goto L_1B4FA6F;
    goto L_1B4FA65;
L_1B4FA65:
    (void)sub32(esi, (uint32_t)0x26u, &f);
    if (f.zf) goto L_1B4FA6F;
    goto L_1B4FA6A;
L_1B4FA6A:
    (void)sub32(esi, (uint32_t)0x25u, &f);
    if (!f.zf) goto L_1B4FA9A;
    goto L_1B4FA6F;
L_1B4FA6F:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_1B4FA9A;
    goto L_1B4FA73;
L_1B4FA73:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FA85u; SPILL(); f_1B500E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FA93u; SPILL(); f_1B83450(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B50022;
L_1B4FA9A:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B4FAAD;
    goto L_1B4FA9E;
L_1B4FA9E:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1B4FAAD;
    goto L_1B4FAA3;
L_1B4FAA3:
    (void)sub32(ebx, (uint32_t)0xCu, &f);
    if (f.zf) goto L_1B4FAAD;
    goto L_1B4FAA8;
L_1B4FAA8:
    (void)sub32(ebx, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_1B4FAC8;
    goto L_1B4FAAD;
L_1B4FAAD:
    (void)sub32(esi, (uint32_t)0xDu, &f);
    if (f.zf) goto L_1B50003;
    goto L_1B4FAB6;
L_1B4FAB6:
    (void)sub32(esi, (uint32_t)0xEu, &f);
    if (f.zf) goto L_1B50003;
    goto L_1B4FABF;
L_1B4FABF:
    (void)sub32(esi, (uint32_t)0xFu, &f);
    if (f.zf) goto L_1B50003;
    goto L_1B4FAC8;
L_1B4FAC8:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (!f.zf) goto L_1B4FB10;
    goto L_1B4FACD;
L_1B4FACD:
    (void)sub32(esi, (uint32_t)0x26u, &f);
    if (f.zf) goto L_1B4FAD7;
    goto L_1B4FAD2;
L_1B4FAD2:
    (void)sub32(esi, (uint32_t)0x25u, &f);
    if (!f.zf) goto L_1B4FB10;
    goto L_1B4FAD7;
L_1B4FAD7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FAF9u; SPILL(); f_1B4A0E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FB0Cu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FB10:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4FB3C;
    goto L_1B4FB14;
L_1B4FB14:
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if (f.zf) goto L_1B4FB3C;
    goto L_1B4FB19;
L_1B4FB19:
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if (f.zf) goto L_1B4FB3C;
    goto L_1B4FB1E;
L_1B4FB1E:
    (void)sub32(esi, (uint32_t)0x13u, &f);
    if (f.zf) goto L_1B4FB3C;
    goto L_1B4FB23;
L_1B4FB23:
    (void)sub32(esi, (uint32_t)0x15u, &f);
    if (f.zf) goto L_1B4FB3C;
    goto L_1B4FB28;
L_1B4FB28:
    (void)sub32(esi, (uint32_t)0x12u, &f);
    if (f.zf) goto L_1B4FB3C;
    goto L_1B4FB2D;
L_1B4FB2D:
    (void)sub32(esi, (uint32_t)0x11u, &f);
    if (f.zf) goto L_1B4FB3C;
    goto L_1B4FB32;
L_1B4FB32:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1B4FB3C;
    goto L_1B4FB37;
L_1B4FB37:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B4FB69;
    goto L_1B4FB3C;
L_1B4FB3C:
    (void)sub32(ebx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_1B4FD1E;
    goto L_1B4FB45;
L_1B4FB45:
    (void)sub32(ebx, (uint32_t)0xEu, &f);
    if (f.zf) goto L_1B4FD1E;
    goto L_1B4FB4E;
L_1B4FB4E:
    (void)sub32(ebx, (uint32_t)0xFu, &f);
    if (f.zf) goto L_1B4FD1E;
    goto L_1B4FB57;
L_1B4FB57:
    (void)sub32(ebx, (uint32_t)0x26u, &f);
    if (f.zf) goto L_1B4FD1E;
    goto L_1B4FB60;
L_1B4FB60:
    (void)sub32(ebx, (uint32_t)0x25u, &f);
    if (f.zf) goto L_1B4FD1E;
    goto L_1B4FB69;
L_1B4FB69:
    (void)sub32(esi, (uint32_t)0xDu, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FB72;
L_1B4FB72:
    (void)sub32(esi, (uint32_t)0xEu, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FB7B;
L_1B4FB7B:
    (void)sub32(esi, (uint32_t)0xFu, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FB84;
L_1B4FB84:
    (void)sub32(esi, (uint32_t)0x26u, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FB8D;
L_1B4FB8D:
    (void)sub32(esi, (uint32_t)0x25u, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FB96;
L_1B4FB96:
    (void)sub32(ebx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FB9F;
L_1B4FB9F:
    (void)sub32(ebx, (uint32_t)0xEu, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FBA8;
L_1B4FBA8:
    (void)sub32(ebx, (uint32_t)0xFu, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FBB1;
L_1B4FBB1:
    (void)sub32(ebx, (uint32_t)0x26u, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FBBA;
L_1B4FBBA:
    (void)sub32(ebx, (uint32_t)0x25u, &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FBC3;
L_1B4FBC3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FBC9u; SPILL(); f_1B50040(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1B4FBD5u; SPILL(); f_1B50040(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B4FBF1;
    goto L_1B4FBE7;
L_1B4FBE7:
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(ecx);
    goto L_1B4FBF4;
L_1B4FBF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_1B4FBF4:
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B4FC00;
    goto L_1B4FBFA;
L_1B4FBFA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(eax);
L_1B4FC00:
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_1B4FC98;
    goto L_1B4FC08;
L_1B4FC08:
    (void)sub32(ebx, (uint32_t)0xCu, &f);
    if (!f.zf) goto L_1B4FC16;
    goto L_1B4FC0D;
L_1B4FC0D:
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if (f.zf) goto L_1B4FCD9;
    goto L_1B4FC16;
L_1B4FC16:
    eax = (uint32_t)((uint32_t)(edi*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1B4FC25u; SPILL(); f_1B83B30(c); RELOAD();
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x1B4FC2Fu; SPILL(); f_1B4D3F0(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B4FC3Bu; SPILL(); f_1B4D4F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FC46;
L_1B4FC46:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B4FFED;
    goto L_1B4FC4E;
L_1B4FC4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4FED4;
    goto L_1B4FC59;
L_1B4FC59:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B4FC62:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = 0x1B4FC6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = 0x1B4FC74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x20u)), &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0x24u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4FC62;
    goto L_1B4FC82;
L_1B4FC82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FC94u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FC98:
    (void)sub32(ebx, (uint32_t)0x1Du, &f);
    if (!f.zf) goto L_1B4FCD9;
    goto L_1B4FC9D;
L_1B4FC9D:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f);
    if (!f.zf) goto L_1B4FCD9;
    goto L_1B4FCA2;
L_1B4FCA2:
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B4FCD9;
    goto L_1B4FCAB;
L_1B4FCAB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x20u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FCC0u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FCD5u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FCD9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4FED4;
    goto L_1B4FCE4;
L_1B4FCE4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B4FCF2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FCFAu; SPILL(); f_1B83450(c); RELOAD();
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x24u)), &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x20u)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1B4FCF2;
    goto L_1B4FD08;
L_1B4FD08:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FD1Au; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FD1E:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B4FFED;
    goto L_1B4FD28;
L_1B4FD28:
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B4FFED;
    goto L_1B4FD32;
L_1B4FD32:
    (void)sub32(ebx, (uint32_t)0xDu, &f);
    if (!f.zf) goto L_1B4FEAE;
    goto L_1B4FD3B;
L_1B4FD3B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B4FD6C;
    goto L_1B4FD3F;
L_1B4FD3F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FD53u; SPILL(); f_1B4E2D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FD68u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FD6C:
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if (f.zf) goto L_1B4FE81;
    goto L_1B4FD75;
L_1B4FD75:
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if (f.zf) goto L_1B4FE81;
    goto L_1B4FD7E;
L_1B4FD7E:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B4FDB0;
    goto L_1B4FD83;
L_1B4FD83:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FD97u; SPILL(); f_1B4E5B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FDACu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FDB0:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B4FDE2;
    goto L_1B4FDB5;
L_1B4FDB5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FDC9u; SPILL(); f_1B4E720(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FDDEu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FDE2:
    (void)sub32(esi, (uint32_t)0x11u, &f);
    if (!f.zf) goto L_1B4FE14;
    goto L_1B4FDE7;
L_1B4FDE7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FDFBu; SPILL(); f_1B4E890(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FE10u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FE14:
    (void)sub32(esi, (uint32_t)0x15u, &f);
    if (f.zf) goto L_1B4FE54;
    goto L_1B4FE19;
L_1B4FE19:
    (void)sub32(esi, (uint32_t)0x12u, &f);
    if (f.zf) goto L_1B4FE54;
    goto L_1B4FE1E;
L_1B4FE1E:
    (void)sub32(esi, (uint32_t)0x13u, &f);
    if (!f.zf) goto L_1B4FFED;
    goto L_1B4FE27;
L_1B4FE27:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FE3Bu; SPILL(); f_1B4EB50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FE50u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FE54:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FE68u; SPILL(); f_1B4E9F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FE7Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FE81:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4FE95u; SPILL(); f_1B4E440(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FEAAu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FEAE:
    (void)sub32(ebx, (uint32_t)0x25u, &f);
    if (!f.zf) goto L_1B4FEEA;
    goto L_1B4FEB3;
L_1B4FEB3:
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if (!f.zf) goto L_1B4FFED;
    goto L_1B4FEBC;
L_1B4FEBC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_1B4FEC6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp -= 4; M32(esp) = 0x1B4FED1u; SPILL(); f_1B4ECB0(c); RELOAD();
L_1B4FED1:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B4FED4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FEE6u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B4FEEA:
    (void)sub32(ebx, (uint32_t)0x26u, &f);
    if (!f.zf) goto L_1B4FF04;
    goto L_1B4FEEF;
L_1B4FEEF:
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if (!f.zf) goto L_1B4FFED;
    goto L_1B4FEF8;
L_1B4FEF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1B4FEC6;
L_1B4FF04:
    (void)sub32(ebx, (uint32_t)0xFu, &f);
    if (!f.zf) goto L_1B4FFED;
    goto L_1B4FF0D;
L_1B4FF0D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B4FF27;
    goto L_1B4FF11;
L_1B4FF11:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp -= 4; M32(esp) = 0x1B4FF25u; SPILL(); f_1B4EE00(c); RELOAD();
    goto L_1B4FED1;
L_1B4FF27:
    (void)sub32(esi, (uint32_t)0xCu, &f);
    if (f.zf) goto L_1B4FFD4;
    goto L_1B4FF30;
L_1B4FF30:
    (void)sub32(esi, (uint32_t)0x10u, &f);
    if (f.zf) goto L_1B4FFD4;
    goto L_1B4FF39;
L_1B4FF39:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B4FF57;
    goto L_1B4FF3E;
L_1B4FF3E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp -= 4; M32(esp) = 0x1B4FF52u; SPILL(); f_1B4F100(c); RELOAD();
    goto L_1B4FED1;
L_1B4FF57:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B4FF75;
    goto L_1B4FF5C;
L_1B4FF5C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp -= 4; M32(esp) = 0x1B4FF70u; SPILL(); f_1B4F270(c); RELOAD();
    goto L_1B4FED1;
L_1B4FF75:
    (void)sub32(esi, (uint32_t)0x11u, &f);
    if (!f.zf) goto L_1B4FF93;
    goto L_1B4FF7A;
L_1B4FF7A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp -= 4; M32(esp) = 0x1B4FF8Eu; SPILL(); f_1B4F3E0(c); RELOAD();
    goto L_1B4FED1;
L_1B4FF93:
    (void)sub32(esi, (uint32_t)0x15u, &f);
    if (f.zf) goto L_1B4FFBB;
    goto L_1B4FF98;
L_1B4FF98:
    (void)sub32(esi, (uint32_t)0x12u, &f);
    if (f.zf) goto L_1B4FFBB;
    goto L_1B4FF9D;
L_1B4FF9D:
    (void)sub32(esi, (uint32_t)0x13u, &f);
    if (!f.zf) goto L_1B4FFED;
    goto L_1B4FFA2;
L_1B4FFA2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp -= 4; M32(esp) = 0x1B4FFB6u; SPILL(); f_1B4F6D0(c); RELOAD();
    goto L_1B4FED1;
L_1B4FFBB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp -= 4; M32(esp) = 0x1B4FFCFu; SPILL(); f_1B4F550(c); RELOAD();
    goto L_1B4FED1;
L_1B4FFD4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esp -= 4; M32(esp) = 0x1B4FFE8u; SPILL(); f_1B4EF80(c); RELOAD();
    goto L_1B4FED1;
L_1B4FFED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B4FFFFu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B50003:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B50022u; SPILL(); f_1B4A230(c); RELOAD();
L_1B50022:
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B50035u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B50040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(ecx, (uint32_t)0x27u, &f);
    if ((f.cf || f.zf)) goto L_1B50055;
    goto L_1B5004E;
L_1B5004E:
    eax = (uint32_t)((uint32_t)0x1BF8680u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B50055:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(edx*4 + 0x1BF869Cu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B50070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5007F;
    goto L_1B5007A;
L_1B5007A:
    ecx = (uint32_t)((uint32_t)0x1u);
L_1B5007F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1B500D4;
    goto L_1B50088;
L_1B50088:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1B500D4;
    goto L_1B50090;
L_1B50090:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1B500D4;
    goto L_1B50095;
L_1B50095:
    eax = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B500A0:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B500AD;
    goto L_1B500A5;
L_1B500A5:
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_1B500AD;
    goto L_1B500A9;
L_1B500A9:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_1B500D6;
    goto L_1B500AD;
L_1B500AD:
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1B500BD;
    goto L_1B500B8;
L_1B500B8:
    edx = (uint32_t)((uint32_t)0x1u);
L_1B500BD:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1B500C7;
    goto L_1B500C2;
L_1B500C2:
    esi = (uint32_t)((uint32_t)0x1u);
L_1B500C7:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1B500D1;
    goto L_1B500CC;
L_1B500CC:
    ecx = (uint32_t)((uint32_t)0x1u);
L_1B500D1:
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1B500A0;
L_1B500D4:
    eax = (uint32_t)(logic32(0, &f));
L_1B500D6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B500E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B500E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B500F1;
    goto L_1B500EC;
L_1B500EC:
    edi = (uint32_t)((uint32_t)0x1u);
L_1B500F1:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B50192;
    goto L_1B500FB;
L_1B500FB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(edx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_1B5012F;
    goto L_1B50103;
L_1B50103:
    (void)sub32(edx, (uint32_t)0xEu, &f);
    if (f.zf) goto L_1B5012F;
    goto L_1B50108;
L_1B50108:
    (void)sub32(edx, (uint32_t)0xFu, &f);
    if (f.zf) goto L_1B5012F;
    goto L_1B5010D;
L_1B5010D:
    (void)sub32(edx, (uint32_t)0x25u, &f);
    if (f.zf) goto L_1B5012F;
    goto L_1B50112;
L_1B50112:
    (void)sub32(edx, (uint32_t)0x26u, &f);
    if (f.zf) goto L_1B5012F;
    goto L_1B50117;
L_1B50117:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5011Du; SPILL(); f_1B38B10(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5012F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((!f.cf && !f.zf)) goto L_1B5013F;
    goto L_1B5013A;
L_1B5013A:
    eax = (uint32_t)((uint32_t)0x4u);
L_1B5013F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((!f.cf && !f.zf)) goto L_1B5014F;
    goto L_1B5014A;
L_1B5014A:
    ecx = (uint32_t)((uint32_t)0x4u);
L_1B5014F:
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_1B5015C;
    goto L_1B50157;
L_1B50157:
    edi = (uint32_t)((uint32_t)0x4u);
L_1B5015C:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF3u));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1B5018C;
    goto L_1B5016D;
L_1B5016D:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1B501FCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B501F0u)); goto L_dispatch; }
L_1B5017B:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B50185:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5018C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B50192:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
L_1B501A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B501AEu; SPILL(); f_1B500E0(c); RELOAD();
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x18u)), eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B501C1;
    goto L_1B501B9;
L_1B501B9:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_1B501C1;
    goto L_1B501BD;
L_1B501BD:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1B501E7;
    goto L_1B501C1;
L_1B501C1:
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1B501D1;
    goto L_1B501CC;
L_1B501CC:
    esi = (uint32_t)((uint32_t)0x1u);
L_1B501D1:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1B501DB;
    goto L_1B501D6;
L_1B501D6:
    ebx = (uint32_t)((uint32_t)0x1u);
L_1B501DB:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1B501A0;
    goto L_1B501E0;
L_1B501E0:
    edi = (uint32_t)((uint32_t)0x1u);
    goto L_1B501A0;
L_1B501E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B500E0u: goto L_1B500E0; case 0x1B500ECu: goto L_1B500EC; case 0x1B500F1u: goto L_1B500F1; case 0x1B500FBu: goto L_1B500FB; case 0x1B50103u: goto L_1B50103; case 0x1B50108u: goto L_1B50108; case 0x1B5010Du: goto L_1B5010D; case 0x1B50112u: goto L_1B50112; case 0x1B50117u: goto L_1B50117; case 0x1B5012Fu: goto L_1B5012F; case 0x1B5013Au: goto L_1B5013A; case 0x1B5013Fu: goto L_1B5013F; case 0x1B5014Au: goto L_1B5014A; case 0x1B5014Fu: goto L_1B5014F; case 0x1B50157u: goto L_1B50157; case 0x1B5015Cu: goto L_1B5015C; case 0x1B5016Du: goto L_1B5016D; case 0x1B5017Bu: goto L_1B5017B; case 0x1B50185u: goto L_1B50185; case 0x1B5018Cu: goto L_1B5018C; case 0x1B50192u: goto L_1B50192; case 0x1B501A0u: goto L_1B501A0; case 0x1B501B9u: goto L_1B501B9; case 0x1B501BDu: goto L_1B501BD; case 0x1B501C1u: goto L_1B501C1; case 0x1B501CCu: goto L_1B501CC; case 0x1B501D1u: goto L_1B501D1; case 0x1B501D6u: goto L_1B501D6; case 0x1B501DBu: goto L_1B501DB; case 0x1B501E0u: goto L_1B501E0; case 0x1B501E7u: goto L_1B501E7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B501FC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B501FC:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    SPILL(); rt_int3(c, 0x1B50216u);
    { SPILL(); rt_call(c, 0x1B50217u); return; }
}

void f_1B50220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B50246u; SPILL(); f_1B7A840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B50250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x6020u);
    esp -= 4; M32(esp) = 0x1B5025Du; SPILL(); f_1B854E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1BA15E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B50287u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFF9FECu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B504C9;
    goto L_1B50297;
L_1B50297:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA15D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B502B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFF9FE8u)) = (uint32_t)(edi);
    if (f.sf) goto L_1B504A2;
    goto L_1B502C5;
L_1B502C5:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFF9FF8u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B503E8;
    goto L_1B502D6;
L_1B502D6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1A0u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x18u)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(esi + 0x1Cu)), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFF9FF8u)) = (uint32_t)(eax);
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFF9FE0u)) = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFF9FF4u)) = (uint32_t)(edx);
    edi = (uint32_t)(edx);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFF9FE4u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FF8u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFF9FF4u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFF9FF4u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)((uint32_t)(edi*4));
    M32((uint32_t)(ebp + 0xFFFF9FF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFF9FF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFA000u));
    esp = (uint32_t)((uint32_t)(esp));
L_1B50360:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FE0u)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFECu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFE8u)));
    MF32((uint32_t)(eax + 0xFFFFFFD4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + ecx + 0xFFFFFFF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FE4u)));
    MF32((uint32_t)(eax + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFDCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + ecx + 0xFFFFFFF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FF4u)));
    MF32((uint32_t)(eax + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + edx + 0xFFFFFFF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFE4u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF4u)));
    MF32((uint32_t)(eax + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFF9FF0u)) = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0xFFFFFFFCu)));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF8u)));
    MF32((uint32_t)(eax + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFF4u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B50360;
    goto L_1B503D6;
L_1B503D6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FECu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FE8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FF8u)));
L_1B503E8:
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if ((f.sf == f.of)) goto L_1B50472;
    goto L_1B503F0;
L_1B503F0:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(esi + 0x1Cu)), &f));
    edx = (uint32_t)((uint32_t)(ebx + eax*4));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFA000u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    M32((uint32_t)(ebp + 0xFFFF9FF4u)) = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1A0u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x18u)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFF9FF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFF9FF8u)) = (uint32_t)(ebx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B50440:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FF4u)));
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    MF32((uint32_t)(ebx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xCu, &f));
    fpush(c, (double)MF32((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFF9FF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFF9FF8u)), &f));
    MF32((uint32_t)(ebx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + ecx + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFF9FF4u)) = (uint32_t)(ebx);
    MF32((uint32_t)(ebx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B50440;
    goto L_1B5046C;
L_1B5046C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFF9FECu)));
L_1B50472:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFF9FFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50495u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFF9FE8u)) = (uint32_t)(edi);
    if (!f.sf) goto L_1B502C5;
    goto L_1B504A2;
L_1B504A2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B504B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B504C3u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B504C9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B504D7u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B504E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B504E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5056D;
    goto L_1B504EE;
L_1B504EE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B50507:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B50564;
    goto L_1B5050D;
L_1B5050D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B50510:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x198u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ecx + 0x18u)), &f));
    eax = (uint32_t)((uint32_t)(esi*4));
    M32((uint32_t)(edi + eax)) = c->xmm[3].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x19Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ecx + 0x1Cu)), &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(edi + eax)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x1A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(edi + ebx)) = c->xmm[1].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x1A4u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ecx + 0x24u)), &f));
    M32((uint32_t)(edi + eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_1B50510;
    goto L_1B50564;
L_1B50564:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B50507;
    goto L_1B5056A;
L_1B5056A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5056D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B50580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1BA15E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B505BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_1B50726;
    goto L_1B505D3;
L_1B505D3:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1B50764u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B50750u)); goto L_dispatch; }
L_1B505E1:
    ecx = (uint32_t)((uint32_t)0x18u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x3u);
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFEAu));
    goto L_1B50619;
L_1B505F2:
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xCu);
L_1B505FD:
    ecx = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE2u));
    goto L_1B50619;
L_1B5060E:
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(edx + 0x7u));
L_1B50619:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint8_t)(((uint8_t)edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)(((uint16_t)esi));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x20u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5065Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B506CD;
    goto L_1B50660;
L_1B50660:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B50670u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B506BF;
    goto L_1B5067A;
L_1B5067A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B50680:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5069Cu; SPILL(); f_1B4F850(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B506B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B50680;
    goto L_1B506BF;
L_1B506BF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B506C8u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1B506FD;
L_1B506CD:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B506FD;
    goto L_1B506D1;
L_1B506D1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    goto L_1B506E3;
L_1B506E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1B506E3:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B506F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1B506E0;
    goto L_1B506FD;
L_1B506FD:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B50713;
    goto L_1B50701;
L_1B50701:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B50713u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B50713:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B50722u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B50726:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5073C;
    goto L_1B5072A;
L_1B5072A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5073Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B5073C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B5074Bu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B50580u: goto L_1B50580; case 0x1B505D3u: goto L_1B505D3; case 0x1B505E1u: goto L_1B505E1; case 0x1B505F2u: goto L_1B505F2; case 0x1B505FDu: goto L_1B505FD; case 0x1B5060Eu: goto L_1B5060E; case 0x1B50619u: goto L_1B50619; case 0x1B50660u: goto L_1B50660; case 0x1B5067Au: goto L_1B5067A; case 0x1B50680u: goto L_1B50680; case 0x1B506BFu: goto L_1B506BF; case 0x1B506CDu: goto L_1B506CD; case 0x1B506D1u: goto L_1B506D1; case 0x1B506E0u: goto L_1B506E0; case 0x1B506E3u: goto L_1B506E3; case 0x1B506FDu: goto L_1B506FD; case 0x1B50701u: goto L_1B50701; case 0x1B50713u: goto L_1B50713; case 0x1B50726u: goto L_1B50726; case 0x1B5072Au: goto L_1B5072A; case 0x1B5073Cu: goto L_1B5073C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B50764(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50764:
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    TS32((uint32_t)(edx + eax), (uint32_t)(add32(TL32((uint32_t)(edx + eax)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, esp, &f));
    SPILL(); rt_int3(c, 0x1B50772u);
    { SPILL(); rt_call(c, 0x1B50773u); return; }
}

void f_1B50780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50780:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)((uint32_t)(esp));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990C4u)); esp -= 4; M32(esp) = 0x1B5078Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esp += 4; SPILL(); return;
}

void f_1B507A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B507A0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_1B50804;
    goto L_1B507A9;
L_1B507A9:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B50808u)); goto L_dispatch; }
L_1B507B0:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_1B507B6:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
L_1B507BC:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
L_1B507C2:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
L_1B507C8:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
L_1B507CE:
    eax = (uint32_t)((uint32_t)0x6u);
    esp += 4; SPILL(); return;
L_1B507D4:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_1B507DA:
    eax = (uint32_t)((uint32_t)0x8u);
    esp += 4; SPILL(); return;
L_1B507E0:
    eax = (uint32_t)((uint32_t)0x9u);
    esp += 4; SPILL(); return;
L_1B507E6:
    eax = (uint32_t)((uint32_t)0xAu);
    esp += 4; SPILL(); return;
L_1B507EC:
    eax = (uint32_t)((uint32_t)0xBu);
    esp += 4; SPILL(); return;
L_1B507F2:
    eax = (uint32_t)((uint32_t)0xCu);
    esp += 4; SPILL(); return;
L_1B507F8:
    eax = (uint32_t)((uint32_t)0xDu);
    esp += 4; SPILL(); return;
L_1B507FE:
    eax = (uint32_t)((uint32_t)0xEu);
    esp += 4; SPILL(); return;
L_1B50804:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B507A0u: goto L_1B507A0; case 0x1B507A9u: goto L_1B507A9; case 0x1B507B0u: goto L_1B507B0; case 0x1B507B6u: goto L_1B507B6; case 0x1B507BCu: goto L_1B507BC; case 0x1B507C2u: goto L_1B507C2; case 0x1B507C8u: goto L_1B507C8; case 0x1B507CEu: goto L_1B507CE; case 0x1B507D4u: goto L_1B507D4; case 0x1B507DAu: goto L_1B507DA; case 0x1B507E0u: goto L_1B507E0; case 0x1B507E6u: goto L_1B507E6; case 0x1B507ECu: goto L_1B507EC; case 0x1B507F2u: goto L_1B507F2; case 0x1B507F8u: goto L_1B507F8; case 0x1B507FEu: goto L_1B507FE; case 0x1B50804u: goto L_1B50804; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B50850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50850:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1B5086F;
    goto L_1B50859;
L_1B50859:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_1B50869;
    goto L_1B5085E;
L_1B5085E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B50869;
    goto L_1B50863;
L_1B50863:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_1B50869:
    eax = (uint32_t)((uint32_t)0x8u);
    esp += 4; SPILL(); return;
L_1B5086F:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1B50880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50880:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_1B508DB;
    goto L_1B50889;
L_1B50889:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B508F8u)); goto L_dispatch; }
L_1B50890:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B508A0;
    goto L_1B50898;
L_1B50898:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp += 4; SPILL(); return;
L_1B508A0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
L_1B508AE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B50898;
    goto L_1B508B6;
L_1B508B6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
L_1B508C6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B50898;
    goto L_1B508CE;
L_1B508CE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esp += 4; SPILL(); return;
L_1B508DB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B508EBu; SPILL(); f_1B507A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B508F4u; SPILL(); f_1B52B70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B50880u: goto L_1B50880; case 0x1B50889u: goto L_1B50889; case 0x1B50890u: goto L_1B50890; case 0x1B50898u: goto L_1B50898; case 0x1B508A0u: goto L_1B508A0; case 0x1B508AEu: goto L_1B508AE; case 0x1B508B6u: goto L_1B508B6; case 0x1B508C6u: goto L_1B508C6; case 0x1B508CEu: goto L_1B508CE; case 0x1B508DBu: goto L_1B508DB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B50910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50910:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5091Cu; SPILL(); f_1B52840(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B5092D;
    goto L_1B50925;
L_1B50925:
    eax = (uint32_t)((uint32_t)0x7u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5092D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B50A5B;
    goto L_1B5093A;
L_1B5093A:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x30u, &f);
    if (!f.zf) goto L_1B50A5B;
    goto L_1B50943;
L_1B50943:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B50A24;
    goto L_1B5094D;
L_1B5094D:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B50973;
    goto L_1B50959;
L_1B50959:
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B50973;
    goto L_1B50963;
L_1B50963:
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B50A24;
    goto L_1B50971;
L_1B50971:
    goto L_1B50975;
L_1B50973:
    ST(0) = ST(0); fpop(c);
L_1B50975:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1650u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B50985u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1BA1648u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5099A;
    goto L_1B50995;
L_1B50995:
    fpush(c, MF64((uint32_t)(edi + 0x8u)));
    goto L_1B509A0;
L_1B5099A:
    fpush(c, (double)MF32((uint32_t)(0x1BA1640u)));
L_1B509A0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1BA1638u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B509BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1BA1648u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B509CF;
    goto L_1B509CA;
L_1B509CA:
    fpush(c, MF64((uint32_t)(edi + 0x10u)));
    goto L_1B509D5;
L_1B509CF:
    fpush(c, (double)MF32((uint32_t)(0x1BA1640u)));
L_1B509D5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1BA1630u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B509EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1BA1648u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B50A04;
    goto L_1B509FF;
L_1B509FF:
    fpush(c, MF64((uint32_t)(edi + 0x18u)));
    goto L_1B50A0A;
L_1B50A04:
    fpush(c, (double)MF32((uint32_t)(0x1BA1640u)));
L_1B50A0A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1BA1628u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B50A24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B50A24:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1610u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50A36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1600u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50A48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA15F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50A5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B50A5B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    ecx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1B50A71;
    goto L_1B50A6C;
L_1B50A6C:
    ecx = (uint32_t)((uint32_t)0x5u);
L_1B50A71:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B50A7D;
    goto L_1B50A76;
L_1B50A76:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_1B50A93;
L_1B50A7D:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B50A89;
    goto L_1B50A82;
L_1B50A82:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_1B50A93;
L_1B50A89:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B50A93;
    goto L_1B50A8E;
L_1B50A8E:
    ecx = (uint32_t)((uint32_t)0x2u);
L_1B50A93:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B50AAAu; SPILL(); f_1B52E30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50ACCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    ebx = (uint32_t)(eax);
    if (f.zf) goto L_1B50B6B;
    goto L_1B50AD6;
L_1B50AD6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B50B6B;
    goto L_1B50ADE;
L_1B50ADE:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B50AE8u; SPILL(); f_1B8594B(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B50AF9u; SPILL(); f_1B8594B(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50B16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B50B25u; SPILL(); f_1B8594B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50B32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50B3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50B46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    if (f.zf) goto L_1B50B64;
    goto L_1B50B50;
L_1B50B50:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_1B50B91;
    goto L_1B50B55;
L_1B50B55:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B50B91;
    goto L_1B50B5A;
L_1B50B5A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B50B64:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B50B6B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50B75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B50B83;
    goto L_1B50B79;
L_1B50B79:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50B83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B50B83:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B50B91;
    goto L_1B50B87;
L_1B50B87:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50B91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B50B91:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B50BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50BA0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1B50BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50BB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B50BC7;
    goto L_1B50BB9;
L_1B50BB9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50BC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1B50BC7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B50BDD;
    goto L_1B50BCE;
L_1B50BCE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50BD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B50BDD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B50BF3;
    goto L_1B50BE4;
L_1B50BE4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50BECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_1B50BF3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B50C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50C00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B50C0Bu; SPILL(); f_1B8594B(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B50C1Cu; SPILL(); f_1B8594B(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50C40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B50C4Du; SPILL(); f_1B8594B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B50C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B50C60:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B97016u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x720u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x734u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1C115A8u)));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B50CA3;
    goto L_1B50C9B;
L_1B50C9B:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x40u);
L_1B50CA3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x748u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x744u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = 0x1B50BB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B50BA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x144u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B50CE1u; SPILL(); f_1B85D21(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x20u)), edi, &f);
    M32((uint32_t)(esp + 0x73Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    if ((f.cf || f.zf)) goto L_1B50FC1;
    goto L_1B50CFC;
L_1B50CFC:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x74Cu)));
    esi = (uint32_t)((uint32_t)(esp + 0x134u));
L_1B50D0A:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x75Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B50D17u; SPILL(); f_1B52840(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    if (f.zf) goto L_1B5103E;
    goto L_1B50D26;
L_1B50D26:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B50E4D;
    goto L_1B50D2E;
L_1B50D2E:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x30u, &f);
    if (!f.zf) goto L_1B50E4D;
    goto L_1B50D37;
L_1B50D37:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B50E16;
    goto L_1B50D41;
L_1B50D41:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B50D67;
    goto L_1B50D4D;
L_1B50D4D:
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B50D67;
    goto L_1B50D57;
L_1B50D57:
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B50E16;
    goto L_1B50D65;
L_1B50D65:
    goto L_1B50D69;
L_1B50D67:
    ST(0) = ST(0); fpop(c);
L_1B50D69:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1650u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50D77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1BA1648u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B50D8C;
    goto L_1B50D87;
L_1B50D87:
    fpush(c, MF64((uint32_t)(ebx + 0x8u)));
    goto L_1B50D92;
L_1B50D8C:
    fpush(c, (double)MF32((uint32_t)(0x1BA1640u)));
L_1B50D92:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1BA1638u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50DACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1BA1648u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B50DC1;
    goto L_1B50DBC;
L_1B50DBC:
    fpush(c, MF64((uint32_t)(ebx + 0x10u)));
    goto L_1B50DC7;
L_1B50DC1:
    fpush(c, (double)MF32((uint32_t)(0x1BA1640u)));
L_1B50DC7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1BA1630u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50DE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1BA1648u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B50DF6;
    goto L_1B50DF1;
L_1B50DF1:
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    goto L_1B50DFC;
L_1B50DF6:
    fpush(c, (double)MF32((uint32_t)(0x1BA1640u)));
L_1B50DFC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1BA1628u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50E16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B50E16:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1610u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B50E28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1600u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50E3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA15F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B50E4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B50E4D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1B50E67;
    goto L_1B50E5D;
L_1B50E5D:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x5u);
    goto L_1B50E92;
L_1B50E67:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B50E76;
    goto L_1B50E6C;
L_1B50E6C:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4u);
    goto L_1B50E92;
L_1B50E76:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B50E85;
    goto L_1B50E7B;
L_1B50E7B:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x3u);
    goto L_1B50E92;
L_1B50E85:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B50E92;
    goto L_1B50E8A;
L_1B50E8A:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x2u);
L_1B50E92:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(esp + 0x28u)), &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1B50EC5;
    goto L_1B50E9F;
L_1B50E9F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B50EA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFFFu));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), edi, &f));
    goto L_1B50EC9;
L_1B50EC5:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_1B50EC9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B50FA5;
    goto L_1B50ED1;
L_1B50ED1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B50EE9u; SPILL(); f_1B52E30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x74Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x750u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B50F14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B50F29u; SPILL(); f_1B50880(c); RELOAD();
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x758u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x76Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B50F46u; SPILL(); f_1B52B70(c); RELOAD();
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x40u)), eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B51066;
    goto L_1B50F57;
L_1B50F57:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B51066;
    goto L_1B50F61;
L_1B50F61:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x750u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x754u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x758u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B50C00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x1B990D8u)); esp -= 4; M32(esp) = 0x1B50F96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + ecx*4 + 0x34u)) = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_1B50FA5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0x20u)), &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B50D0A;
    goto L_1B50FBD;
L_1B50FBD:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1B50FC1:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B50FDE;
    goto L_1B50FC7;
L_1B50FC7:
    ebx = (uint32_t)(TL32((uint32_t)(0x1B990D4u)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B50FD0:
    eax = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1B50FD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1B50FD0;
    goto L_1B50FDE;
L_1B50FDE:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990D0u)); esp -= 4; M32(esp) = 0x1B50FEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B51026;
    goto L_1B50FF6;
L_1B50FF6:
    ebp = (uint32_t)(TL32((uint32_t)(0x1B990CCu)));
L_1B50FFC:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B51018;
    goto L_1B51000;
L_1B51000:
    eax = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x34u)));
    edx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990C8u)); esp -= 4; M32(esp) = 0x1B51010u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B51018;
    goto L_1B51014;
L_1B51014:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1B51018:
    ecx = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebp; esp -= 4; M32(esp) = 0x1B5101Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1B50FFC;
    goto L_1B51026;
L_1B51026:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1B51095;
    goto L_1B5102D;
L_1B5102D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_1B5108E;
    goto L_1B51032;
L_1B51032:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B5108E;
    goto L_1B51037;
L_1B51037:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_1B51097;
L_1B5103E:
    { uint32_t v_ = 0x1B50BB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x74Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x1B5105Fu; SPILL(); f_1B85CBE(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7u);
    goto L_1B510BA;
L_1B51066:
    { uint32_t v_ = 0x1B50BB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x74Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x1B51087u; SPILL(); f_1B85CBE(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x8u);
    goto L_1B510BA;
L_1B5108E:
    esi = (uint32_t)((uint32_t)0x8u);
    goto L_1B51097;
L_1B51095:
    esi = (uint32_t)(logic32(0, &f));
L_1B51097:
    { uint32_t v_ = 0x1B50BB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x74Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x1B510B8u; SPILL(); f_1B85CBE(c); RELOAD();
    eax = (uint32_t)(esi);
L_1B510BA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x734u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x72Cu, &f));
    esp += 4; SPILL(); return;
}

void f_1B510E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B510E0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B510EB;
    goto L_1B510E8;
L_1B510E8:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1B510EB:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1B510E8;
    goto L_1B510F0;
L_1B510F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B5111C;
    goto L_1B510F8;
L_1B510F8:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B5111C;
    goto L_1B510FF;
L_1B510FF:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.sf != f.of)) goto L_1B5111C;
    goto L_1B51106;
L_1B51106:
    (void)sub32(ecx, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5111C;
    goto L_1B5110B;
L_1B5110B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B51117u; SPILL(); f_1B50880(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5111C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B51120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B51120:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B51136;
    goto L_1B51129;
L_1B51129:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    esp += 4; SPILL(); return;
L_1B51136:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1B51129;
    goto L_1B5113B;
L_1B5113B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1B51129;
    goto L_1B51142;
L_1B51142:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B51129;
    goto L_1B51148;
L_1B51148:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_1B51184;
    goto L_1B5114F;
L_1B5114F:
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B51184;
    goto L_1B51154;
L_1B51154:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5115D;
    goto L_1B51158;
L_1B51158:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B5116C;
    goto L_1B5115D;
L_1B5115D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5116C;
    goto L_1B51164;
L_1B51164:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1B51184;
    goto L_1B5116C;
L_1B5116C:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B51129;
    goto L_1B51172;
L_1B51172:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B51178u; SPILL(); f_1B510E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    if (f.cf) goto L_1B51129;
    goto L_1B51180;
L_1B51180:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B51184:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    esp += 4; SPILL(); return;
}

void f_1B511A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B511A0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B511F4;
    goto L_1B511AA;
L_1B511AA:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1B511F4;
    goto L_1B511AF;
L_1B511AF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1B511F4;
    goto L_1B511B6;
L_1B511B6:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B511F4;
    goto L_1B511BC;
L_1B511BC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_1B511FC;
    goto L_1B511C3;
L_1B511C3:
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B511FC;
    goto L_1B511C8;
L_1B511C8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B511D1;
    goto L_1B511CC;
L_1B511CC:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B511E0;
    goto L_1B511D1;
L_1B511D1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B511E0;
    goto L_1B511D8;
L_1B511D8:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1B511FC;
    goto L_1B511E0;
L_1B511E0:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B511F4;
    goto L_1B511E6;
L_1B511E6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B511ECu; SPILL(); f_1B510E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), eax, &f);
    if (!f.cf) goto L_1B51204;
    goto L_1B511F4;
L_1B511F4:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B511FC:
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B51204:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B5125A;
    goto L_1B5120D;
L_1B5120D:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1B5125A;
    goto L_1B51212;
L_1B51212:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1B5125A;
    goto L_1B51219;
L_1B51219:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B5125A;
    goto L_1B5121F;
L_1B5121F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_1B51263;
    goto L_1B51226;
L_1B51226:
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B51263;
    goto L_1B5122B;
L_1B5122B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B51234;
    goto L_1B5122F;
L_1B5122F:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B51246;
    goto L_1B51234;
L_1B51234:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B51246;
    goto L_1B5123B;
L_1B5123B:
    edx = (uint32_t)((uint32_t)(ecx*4));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_1B51263;
    goto L_1B51246;
L_1B51246:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B5125A;
    goto L_1B5124C;
L_1B5124C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B51252u; SPILL(); f_1B510E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    if (!f.cf) goto L_1B5126C;
    goto L_1B5125A;
L_1B5125A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B51263:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5126C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_1B516E7;
    goto L_1B51278;
L_1B51278:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_1B516E7;
    goto L_1B51284;
L_1B51284:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5128Du; SPILL(); f_1B507A0(c); RELOAD();
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1B5129F;
    goto L_1B51296;
L_1B51296:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5129F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B512AAu; SPILL(); f_1B507A0(c); RELOAD();
    ebp = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B51417;
    goto L_1B512B7;
L_1B512B7:
    (void)sub32(edx, ebp, &f);
    if (!f.zf) goto L_1B51422;
    goto L_1B512BF;
L_1B512BF:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1B512EA;
    goto L_1B512C3;
L_1B512C3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.zf) goto L_1B512EA;
    goto L_1B512CB;
L_1B512CB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B512D1u; SPILL(); f_1B510E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B512DFu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B512EA:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B512F6;
    goto L_1B512EF;
L_1B512EF:
    eax = (uint32_t)((uint32_t)0x5u);
    goto L_1B51327;
L_1B512F6:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B51302;
    goto L_1B512FB;
L_1B512FB:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1B51327;
L_1B51302:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B5130E;
    goto L_1B51307;
L_1B51307:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_1B51327;
L_1B5130E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B51319;
    goto L_1B51312;
L_1B51312:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B51327;
L_1B51319:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B51417;
    goto L_1B51322;
L_1B51322:
    eax = (uint32_t)((uint32_t)0x2u);
L_1B51327:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B51333;
    goto L_1B5132C;
L_1B5132C:
    ebp = (uint32_t)((uint32_t)0x5u);
    goto L_1B51364;
L_1B51333:
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B5133F;
    goto L_1B51338;
L_1B51338:
    ebp = (uint32_t)((uint32_t)0x4u);
    goto L_1B51364;
L_1B5133F:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B5134B;
    goto L_1B51344;
L_1B51344:
    ebp = (uint32_t)((uint32_t)0x3u);
    goto L_1B51364;
L_1B5134B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1B51356;
    goto L_1B5134F;
L_1B5134F:
    ebp = (uint32_t)((uint32_t)0x1u);
    goto L_1B51364;
L_1B51356:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B5140C;
    goto L_1B5135F;
L_1B5135F:
    ebp = (uint32_t)((uint32_t)0x2u);
L_1B51364:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5137Au; SPILL(); f_1B52E30(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5159C;
    goto L_1B51387;
L_1B51387:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5139Du; SPILL(); f_1B52E30(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1B513BB;
    goto L_1B513A6;
L_1B513A6:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B513B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B513BB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B513C4u; SPILL(); f_1B8594B(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B513D5u; SPILL(); f_1B8594B(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B513E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B513EDu; SPILL(); f_1B8594B(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B513FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B51404u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5140C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B51417:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B51422:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B51480;
    goto L_1B51427;
L_1B51427:
    (void)sub32(ebp, edx, &f);
    if (f.zf) goto L_1B515A7;
    goto L_1B5142F;
L_1B5142F:
    (void)sub32(TL32((uint32_t)(0x1C115A8u)), edx, &f);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    if ((f.cf || f.zf)) goto L_1B5145C;
    goto L_1B51438;
L_1B51438:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B51453u; SPILL(); f_1B50C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5145C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B51477u; SPILL(); f_1B50910(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B51480:
    (void)sub32(ebp, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B515A7;
    goto L_1B51489;
L_1B51489:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5148Fu; SPILL(); f_1B52840(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B516DC;
    goto L_1B5149C;
L_1B5149C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B514AB;
    goto L_1B514A4;
L_1B514A4:
    ebp = (uint32_t)((uint32_t)0x5u);
    goto L_1B514CD;
L_1B514AB:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B514B7;
    goto L_1B514B0;
L_1B514B0:
    ebp = (uint32_t)((uint32_t)0x4u);
    goto L_1B514CD;
L_1B514B7:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B514C3;
    goto L_1B514BC;
L_1B514BC:
    ebp = (uint32_t)((uint32_t)0x3u);
    goto L_1B514CD;
L_1B514C3:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B514CD;
    goto L_1B514C8;
L_1B514C8:
    ebp = (uint32_t)((uint32_t)0x2u);
L_1B514CD:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B514E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B514FEu; SPILL(); f_1B52E30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1B51576;
    goto L_1B51507;
L_1B51507:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B51576;
    goto L_1B5150B;
L_1B5150B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B51514u; SPILL(); f_1B8594B(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B51525u; SPILL(); f_1B8594B(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B51533u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B51542u; SPILL(); f_1B8594B(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5154Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B51559u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B51563u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5156Du; SPILL(); f_1B50850(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B51576:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B51580u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5158E;
    goto L_1B51584;
L_1B51584:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
L_1B5158A:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5158Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B5158E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B5159C;
    goto L_1B51592;
L_1B51592:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5159Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B5159C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B515A7:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B515ADu; SPILL(); f_1B52840(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B515B5u; SPILL(); f_1B52840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (f.zf) goto L_1B516CC;
    goto L_1B515C4;
L_1B515C4:
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    if (!f.zf) goto L_1B516C4;
    goto L_1B515CE;
L_1B515CE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B515E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B515FAu; SPILL(); f_1B52E30(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebp = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5161Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1B51698;
    goto L_1B51622;
L_1B51622:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B51698;
    goto L_1B51626;
L_1B51626:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B51698;
    goto L_1B5162A;
L_1B5162A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B51633u; SPILL(); f_1B8594B(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B51646u; SPILL(); f_1B8594B(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B51654u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1B5167A;
    goto L_1B5165A;
L_1B5165A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B51678u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
L_1B5167A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B51689u; SPILL(); f_1B8594B(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5168Fu; SPILL(); f_1B50850(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B51698:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B516A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B516B0;
    goto L_1B516A6;
L_1B516A6:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B516B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B516B0:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B5158E;
    goto L_1B516B8;
L_1B516B8:
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    goto L_1B5158A;
L_1B516C4:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B516CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B516CC:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B516DC;
    goto L_1B516D4;
L_1B516D4:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B516DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B516DC:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x7u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B516E7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B516F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B516F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88Cu, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFF00u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(ebx);
    if (f.zf) goto L_1B51729;
    goto L_1B51710;
L_1B51710:
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (f.zf) goto L_1B51720;
    goto L_1B51718;
L_1B51718:
    (void)sub32(ebx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1B51730;
    goto L_1B51720;
L_1B51720:
    TS8((uint32_t)(0x1C115B0u), (uint8_t)((uint8_t)0x1u));
    goto L_1B51730;
L_1B51729:
    TS8((uint32_t)(0x1C115B0u), (uint8_t)((uint8_t)0x0u));
L_1B51730:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x1806u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)((uint32_t)0x20u));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)((uint32_t)0x12345678u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    edi = (uint32_t)((uint32_t)(esi + 0x58u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x54u));
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(edi);
L_1B51783:
    edx = (uint32_t)((uint32_t)(edi + ecx*4));
    eax = (uint32_t)(M32((uint32_t)(esp + edx + 0x54u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B51797;
    goto L_1B51790;
L_1B51790:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B51790;
    goto L_1B51797;
L_1B51797:
    M32((uint32_t)(esp + ecx*4 + 0x54u)) = (uint32_t)(edx);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B51783;
    goto L_1B517A1;
L_1B517A1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B517D6;
    goto L_1B517A5;
L_1B517A5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B517B7;
    goto L_1B517B0;
L_1B517B0:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B517B0;
    goto L_1B517B7;
L_1B517B7:
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)((uint32_t)0x80808081u);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(0x1C115ACu)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)(eax);
L_1B517D6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B523FC;
    goto L_1B517F7;
L_1B517F7:
    goto L_1B517FC;
L_1B517F9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B517FC:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x44u)), &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B51811;
    goto L_1B51809;
L_1B51809:
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)((uint32_t)0x4u);
L_1B51811:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    M32((uint32_t)(esp + 0x50u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B523D5;
    goto L_1B5182C;
L_1B5182C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
L_1B51838:
    ecx = (uint32_t)((uint32_t)0x160u);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x318u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)0x30u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)((uint32_t)(esp + 0xC0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)(logic32(0, &f));
L_1B5185B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    MF64((uint32_t)(esp + eax*8 + 0x798u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5185B;
    goto L_1B5186F;
L_1B5186F:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    if (f.cf) goto L_1B51886;
    goto L_1B51882;
L_1B51882:
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
L_1B51886:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    if (f.zf) goto L_1B51BB1;
    goto L_1B5189E;
L_1B5189E:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1B51CD3;
    goto L_1B518A9;
L_1B518A9:
    edx = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(esp + 0x24u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0x180u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
L_1B518D1:
    eax = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5199F;
    goto L_1B518E6;
L_1B518E6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B51976;
    goto L_1B518F6;
L_1B518F6:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1B51976;
    goto L_1B51902;
L_1B51902:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    M32((uint32_t)(esp + esi*4 + 0xC0u)) = (uint32_t)(ecx);
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1B51931;
    goto L_1B51929;
L_1B51929:
    fpush(c, (double)MF32((uint32_t)(0x1B994D4u)));
    goto L_1B5195F;
L_1B51931:
    M32((uint32_t)(esp + 0x98u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xA0u)) = (uint32_t)(edx);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x98u)));
    M32((uint32_t)(esp + 0xA4u)) = (uint32_t)(eax);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0xA0u)));
    ST(1) = ST(1) / ST(0); fpop(c);
L_1B5195F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    MF32((uint32_t)(esp + edx*4 + 0x184u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x180u)) = (uint32_t)(inc32(M32((uint32_t)(esp + 0x180u)), &f));
    goto L_1B51982;
L_1B51976:
    M32((uint32_t)(esp + esi*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(inc32(esi, &f));
L_1B51982:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B518E6;
    goto L_1B5199F;
L_1B5199F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B518D1;
    goto L_1B519B7;
L_1B519B7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x244u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x248u)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B519DD;
    goto L_1B519D2;
L_1B519D2:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x250u)) = (uint32_t)(esi);
    goto L_1B51A06;
L_1B519DD:
    eax = (uint32_t)((uint32_t)(esp + 0x180u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B519EAu; SPILL(); f_1B5C1E0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(esp + 0x254u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x258u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x31Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1B51A49;
    goto L_1B51A06;
L_1B51A06:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(esp + 0x254u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_1B51A3E;
    goto L_1B51A1D;
L_1B51A1D:
    M32((uint32_t)(esp + eax*4 + 0x258u)) = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1B51A1D;
    goto L_1B51A30;
L_1B51A30:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x250u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x254u)));
L_1B51A3E:
    M32((uint32_t)(esp + 0x24Cu)) = (uint32_t)((uint32_t)0x6u);
L_1B51A49:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_1B51A7F;
    goto L_1B51A63;
L_1B51A63:
    eax = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x250u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x254u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    goto L_1B51A85;
L_1B51A7F:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
L_1B51A85:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(logic32(0, &f));
L_1B51A8B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax*4 + 0x250u)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1B51A8B;
    goto L_1B51A9B;
L_1B51A9B:
    eax = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    while (ecx) { M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1); ecx--; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B51CD3;
    goto L_1B51AE2;
L_1B51AE2:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_1B51AE6:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
L_1B51AF2:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4u);
L_1B51AFA:
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0xC0u)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x3u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_1B51B57;
    goto L_1B51B08;
L_1B51B08:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x258u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B51B52;
    goto L_1B51B17;
L_1B51B17:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24Cu)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_1B51B31;
    goto L_1B51B23;
L_1B51B23:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B51B49;
    goto L_1B51B28;
L_1B51B28:
    ecx = (uint32_t)((uint32_t)0x9u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    goto L_1B51B50;
L_1B51B31:
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_1B51B52;
    goto L_1B51B36;
L_1B51B36:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B51B52;
    goto L_1B51B3B;
L_1B51B3B:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B51B49;
    goto L_1B51B40;
L_1B51B40:
    ecx = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    goto L_1B51B50;
L_1B51B49:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
L_1B51B50:
    eax = (uint32_t)(ecx);
L_1B51B52:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x15u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
L_1B51B57:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B51AFA;
    goto L_1B51B63;
L_1B51B63:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B51B77;
    goto L_1B51B6B;
L_1B51B6B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFFDu), (uint32_t)(ecx));
L_1B51B77:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B51AF2;
    goto L_1B51B85;
L_1B51B85:
    eax = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B51AE6;
    goto L_1B51BA8;
L_1B51BA8:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(esi);
    goto L_1B51CD3;
L_1B51BB1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_1B51BC5:
    (void)sub32(eax, M32((uint32_t)(esp + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_1B51C92;
    goto L_1B51BCF;
L_1B51BCF:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B51C84;
    goto L_1B51BDD;
L_1B51BDD:
    (void)sub32(eax, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_1B51C6B;
    goto L_1B51BE7;
L_1B51BE7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0xB0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xB4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0xB0u)));
    M32((uint32_t)(esp + 0x94u)) = (uint32_t)(edx);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x90u)));
    ST(1) = ST(1) / ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1BA1664u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B9A9FCu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B51C3Eu; SPILL(); f_1B853B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1B51C46u; SPILL(); f_1B86180(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x3Cu)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xCu, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ecx), (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    goto L_1B51C71;
L_1B51C6B:
    M16((uint32_t)(esp + 0x3Cu)) = (uint16_t)(shr16(M16((uint32_t)(esp + 0x3Cu)), (uint8_t)0x4u, &f));
L_1B51C71:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B51BDD;
    goto L_1B51C84;
L_1B51C84:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x3Cu)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    goto L_1B51C9B;
L_1B51C92:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS16((uint32_t)(ecx), (uint16_t)((uint16_t)0x0u));
L_1B51C9B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    edx = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(esp + 0x24u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B51BC5;
    goto L_1B51CD3;
L_1B51CD3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    if (f.zf) goto L_1B51EAB;
    goto L_1B51CE4;
L_1B51CE4:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (f.zf) goto L_1B51DE5;
    goto L_1B51CF0;
L_1B51CF0:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B5221D;
    goto L_1B51CF7;
L_1B51CF7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_1B51D05:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
L_1B51D0B:
    (void)sub32(eax, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_1B51DA7;
    goto L_1B51D15;
L_1B51D15:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B51DA7;
    goto L_1B51D25;
L_1B51D25:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFu), &f));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x40u)), &f);
    if (f.cf) goto L_1B51D41;
    goto L_1B51D3C;
L_1B51D3C:
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x44u)), &f);
    if ((f.cf || f.zf)) goto L_1B51DA7;
    goto L_1B51D41;
L_1B51D41:
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)(ebx);
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(esp + ecx*8 + 0x320u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA15E8u));
    MF64((uint32_t)(ecx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA15E8u));
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA15E8u));
    MF64((uint32_t)(ecx + 0x8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    goto L_1B51DB3;
L_1B51DA7:
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(inc32(edi, &f));
L_1B51DB3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B51D0B;
    goto L_1B51DC6;
L_1B51DC6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(esi + ecx + 0xFFFFFFFCu));
    if ((f.sf != f.of)) goto L_1B51D05;
    goto L_1B51DE0;
L_1B51DE0:
    goto L_1B5221D;
L_1B51DE5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_1B51DF7:
    edx = (uint32_t)(logic32(0, &f));
L_1B51DF9:
    (void)sub32(edx, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_1B51E79;
    goto L_1B51DFF;
L_1B51DFF:
    (void)sub32(eax, M32((uint32_t)(esp + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_1B51E79;
    goto L_1B51E05;
L_1B51E05:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)(ebx);
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(esp + eax*8 + 0x320u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA15E8u));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA15E8u));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA15E8u));
    MF64((uint32_t)(eax + 0x8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    goto L_1B51E85;
L_1B51E79:
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(inc32(edi, &f));
L_1B51E85:
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B51DF9;
    goto L_1B51E90;
L_1B51E90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(esi + ecx + 0xFFFFFFFCu));
    if ((f.sf != f.of)) goto L_1B51DF7;
    goto L_1B51EA6;
L_1B51EA6:
    goto L_1B5221D;
L_1B51EAB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if (f.zf) goto L_1B52103;
    goto L_1B51EBB;
L_1B51EBB:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B51FDF;
    goto L_1B51EC2;
L_1B51EC2:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1B5221D;
    goto L_1B51EC9;
L_1B51EC9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_1B51EE4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_1B51EEE:
    (void)sub32(eax, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_1B51F9A;
    goto L_1B51EF8;
L_1B51EF8:
    (void)sub32(ecx, M32((uint32_t)(esp + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_1B51F9A;
    goto L_1B51F02;
L_1B51F02:
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    (void)sub32(edx, M32((uint32_t)(esp + 0x6Cu)), &f);
    if ((f.cf || f.zf)) goto L_1B51F9A;
    goto L_1B51F16;
L_1B51F16:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)(ebx);
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x58u, &f));
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(esp + eax*8 + 0x320u));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    ecx = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x54u)));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0xBCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xB8u)) = (uint32_t)(ebx);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0xB8u)));
L_1B51F56:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    M32((uint32_t)(esp + 0x74u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    ebx = (uint32_t)(M32((uint32_t)(esp + ecx + 0x54u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x54u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x70u)) = (uint32_t)(ebx);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B51F56;
    goto L_1B51F87;
L_1B51F87:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0); fpop(c);
    goto L_1B51FA6;
L_1B51F9A:
    M32((uint32_t)(esp + edi*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(inc32(edi, &f));
L_1B51FA6:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B51EEE;
    goto L_1B51FC2;
L_1B51FC2:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B51EE4;
    goto L_1B51FDA;
L_1B51FDA:
    goto L_1B5221D;
L_1B51FDF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1B51FFD:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
L_1B52001:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B520B2;
    goto L_1B52011;
L_1B52011:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B520B2;
    goto L_1B52021;
L_1B52021:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x40u)), &f);
    if (f.cf) goto L_1B52038;
    goto L_1B52033;
L_1B52033:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x44u)), &f);
    if ((f.cf || f.zf)) goto L_1B520B2;
    goto L_1B52038;
L_1B52038:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    M32((uint32_t)(esp + eax*4 + 0xC0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)((uint32_t)(esp + edx*8 + 0x320u));
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    edx = (uint32_t)(logic32(0, &f));
L_1B52060:
    eax = (uint32_t)((uint32_t)(ebx + edx*4));
    ecx = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x54u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + eax + 0x54u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(esp + 0x64u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xB0u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xB4u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x7Cu)) = (uint32_t)(edi);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0xB0u)));
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x78u)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    ST(1) = ST(1) / ST(0); fpop(c);
    MF64((uint32_t)(esi + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B52060;
    goto L_1B520A6;
L_1B520A6:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B520C2;
L_1B520B2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + eax*4 + 0xC0u)) = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1B520C2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B52001;
    goto L_1B520E2;
L_1B520E2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B51FFD;
    goto L_1B520FE;
L_1B520FE:
    goto L_1B5221D;
L_1B52103:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(esp + 0x24u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_1B52120:
    esi = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_1B52205;
    goto L_1B52134;
L_1B52134:
    (void)sub32(ecx, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.sf == f.of)) goto L_1B521D4;
    goto L_1B5213E;
L_1B5213E:
    (void)sub32(edi, M32((uint32_t)(esp + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_1B521D4;
    goto L_1B52148;
L_1B52148:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + eax*4 + 0xC0u)) = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)((uint32_t)(esp + edx*8 + 0x320u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x318u)) = (uint32_t)(ebx);
    edx = (uint32_t)(logic32(0, &f));
L_1B5216E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    ebx = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx*4));
    eax = (uint32_t)(M32((uint32_t)(esp + ecx + 0x54u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x54u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x80u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x84u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x80u)));
    M32((uint32_t)(esp + 0x94u)) = (uint32_t)(ebx);
    edx = (uint32_t)(inc32(edx, &f));
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x90u)));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    ST(1) = ST(1) / ST(0); fpop(c);
    MF64((uint32_t)(esi + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5216E;
    goto L_1B521BF;
L_1B521BF:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    goto L_1B521E0;
L_1B521D4:
    M32((uint32_t)(esp + eax*4 + 0xC0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(inc32(eax, &f));
L_1B521E0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    esi = (uint32_t)(add32(esi, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_1B52134;
    goto L_1B52201;
L_1B52201:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B52205:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B52120;
    goto L_1B5221D;
L_1B5221D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0x30u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(ebx, eax, &f);
    esi = (uint32_t)((uint32_t)0x3u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ebx, edi, &f);
    M32((uint32_t)(esp + 0x7B8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B5225D;
    goto L_1B52241;
L_1B52241:
    eax = (uint32_t)((uint32_t)(esp + 0x7C4u));
    ecx = (uint32_t)((uint32_t)0x2u);
L_1B5224D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edi));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1B5224D;
    goto L_1B5225B;
L_1B5225B:
    goto L_1B5226D;
L_1B5225D:
    edx = (uint32_t)((uint32_t)(esp + 0x318u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5226Au; SPILL(); f_1B591B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B5226D:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esp + 0x7C4u));
L_1B52276:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), (uint8_t)0x6u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | TL16((uint32_t)(eax + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) | TL16((uint32_t)(eax + 0xFFFFFFF8u))), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    M16((uint32_t)(esp + ecx*2 + 0x32u)) = (uint16_t)(((uint16_t)edx));
    if ((f.sf != f.of)) goto L_1B52276;
    goto L_1B52297;
L_1B52297:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x34u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x36u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B522D7;
    goto L_1B522A6;
L_1B522A6:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)ecx), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, edi, &f);
    M16((uint32_t)(esp + 0x36u)) = (uint16_t)(((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B522CD;
    goto L_1B522BA;
L_1B522BA:
    M32((uint32_t)(esp + eax*4 + 0x7D8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x318u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1B522BA;
    goto L_1B522CD;
L_1B522CD:
    M32((uint32_t)(esp + 0x7BCu)) = (uint32_t)(esi);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
L_1B522D7:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x7BCu)));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub32(ebx, esi, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1B52305;
    goto L_1B522ED;
L_1B522ED:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    M16((uint32_t)(esp + 0x34u)) = (uint16_t)(((uint16_t)ecx));
    M16((uint32_t)(esp + 0x36u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x1u);
    goto L_1B52309;
L_1B52305:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
L_1B52309:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B523A7;
    goto L_1B5232E;
L_1B5232E:
    ecx = (uint32_t)((uint32_t)(esp + 0xFCu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_1B52339:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1B52344:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.sf == f.of)) goto L_1B52351;
    goto L_1B5234D;
L_1B5234D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x3u), &f));
    goto L_1B5237A;
L_1B52351:
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(esp + ecx*4 + 0x7D8u))), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B5237A;
    goto L_1B52360;
L_1B52360:
    (void)sub32(M32((uint32_t)(esp + 0x7BCu)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B5236F;
    goto L_1B5236A;
L_1B5236A:
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x1u), &f));
    goto L_1B5237A;
L_1B5236F:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
L_1B5237A:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B52344;
    goto L_1B52380;
L_1B52380:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1BF8B18u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_1B52339;
    goto L_1B523A3;
L_1B523A3:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(esi);
L_1B523A7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x50u)) = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1B51838;
    goto L_1B523D5;
L_1B523D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, eax, &f);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(esi + edx*4));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B517F9;
    goto L_1B523FC;
L_1B523FC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B52410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2B0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    esp -= 4; M32(esp) = 0x1B5243Au; SPILL(); f_1B50220(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B524D6;
    goto L_1B52445;
L_1B52445:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B52450:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B524CC;
    goto L_1B52456;
L_1B52456:
    goto L_1B52460;
L_1B52460:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edi*4));
    edx = (uint32_t)(add32(edx, eax, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B52482;
    goto L_1B5247F;
L_1B5247F:
    c->xmm[1] = c->xmm[0];
L_1B52482:
    M32((uint32_t)(edx + ebx)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B524A2;
    goto L_1B5249F;
L_1B5249F:
    c->xmm[1] = c->xmm[0];
L_1B524A2:
    M32((uint32_t)(edx + ebx)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A0u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B524C2;
    goto L_1B524BF;
L_1B524BF:
    c->xmm[1] = c->xmm[0];
L_1B524C2:
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(eax + edx)) = c->xmm[1].u[0];
    (void)sub32(edi, TL32((uint32_t)(esi)), &f);
    if ((f.sf != f.of)) goto L_1B52460;
    goto L_1B524CC;
L_1B524CC:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B52450;
    goto L_1B524D6;
L_1B524D6:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5271E;
    goto L_1B524E1;
L_1B524E1:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B524ED:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B52710;
    goto L_1B524FD;
L_1B524FD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(ecx*4));
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B52534;
    goto L_1B5252F;
L_1B5252F:
    c->xmm[3] = c->xmm[1];
    goto L_1B52537;
L_1B52534:
    c->xmm[3] = c->xmm[0];
L_1B52537:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[2].u[0] = M32((uint32_t)(edx + eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B52559;
    goto L_1B5254F;
L_1B5254F:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B5255C;
    goto L_1B52554;
L_1B52554:
    c->xmm[0] = c->xmm[1];
    goto L_1B5255C;
L_1B52559:
    c->xmm[0] = c->xmm[2];
L_1B5255C:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B525CA;
    goto L_1B5256D;
L_1B5256D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(edx + eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(edx + eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(edx + eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(edx + eax)) = c->xmm[4].u[0];
    goto L_1B52701;
L_1B525CA:
    fpush(c, 1.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(2) = ST(0) / ST(2); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFD50u)) = ST(0);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B525E9u; SPILL(); f_1B83F50(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((f.cf || f.zf)) goto L_1B525FC;
    goto L_1B525F8;
L_1B525F8:
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B5261A;
L_1B525FC:
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFD50u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B5260Fu; SPILL(); f_1B83F50(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B5261A:
    esp -= 4; M32(esp) = 0x1B5261Fu; SPILL(); f_1B831E0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    fpush(c, MF64((uint32_t)(0x1BA15E8u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ST(0) = ST(0) * ST(1);
    edx = (uint32_t)(add32(edx, edi, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    M32((uint32_t)(edx + eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFD54u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFD54u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFD54u));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + ecx)) = c->xmm[1].u[0];
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + edx)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(eax + ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD58u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(edx + eax)) = c->xmm[1].u[0];
L_1B52701:
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD58u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if ((f.sf != f.of)) goto L_1B524FD;
    goto L_1B52710;
L_1B52710:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B524ED;
    goto L_1B5271A;
L_1B5271A:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B5271E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5272Eu; SPILL(); f_1B7A810(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5273Eu; SPILL(); f_1B7A810(c); RELOAD();
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5274Eu; SPILL(); f_1B7A810(c); RELOAD();
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B5275Eu; SPILL(); f_1B7A810(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B52799;
    goto L_1B52765;
L_1B52765:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, MF64((uint32_t)(0x1BA15E8u)));
L_1B5276D:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B52791;
    goto L_1B52773;
L_1B52773:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1A4u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + edi)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + edi)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B52773;
    goto L_1B52791;
L_1B52791:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B5276D;
    goto L_1B52797;
L_1B52797:
    ST(0) = ST(0); fpop(c);
L_1B52799:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD60u));
    esp -= 4; M32(esp) = 0x1B527A4u; SPILL(); f_1B7A660(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B527B1u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B527C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B527C0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1BA166Cu));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp += 8; SPILL(); return;
}

void f_1B527E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B527E0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA166Cu));
    esp += 4; SPILL(); return;
}

void f_1B527F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B527F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_1B52800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52800:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_1B52810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52810:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_1B52820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52820:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_1B52830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52830:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B990DCu)); esp -= 4; M32(esp) = 0x1B52838u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_1B52840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52840:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B970CFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_1B52B22;
    goto L_1B52870;
L_1B52870:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B52B34u)); goto L_dispatch; }
L_1B52877:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5287Eu; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1B52B22;
    goto L_1B52895;
L_1B52895:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B5289Cu; SPILL(); f_1B628A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B528AC:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B528B3u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1B52B22;
    goto L_1B528CA;
L_1B528CA:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B528D1u; SPILL(); f_1B62520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B528E1:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B528E8u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_1B52B22;
    goto L_1B528FF;
L_1B528FF:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52906u; SPILL(); f_1B621A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52916:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5291Du; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x3u);
    if (f.zf) goto L_1B52B22;
    goto L_1B52934;
L_1B52934:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B5293Bu; SPILL(); f_1B61E60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B5294B:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52952u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x4u);
    if (f.zf) goto L_1B52B22;
    goto L_1B52969;
L_1B52969:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52970u; SPILL(); f_1B61B40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52980:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52987u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x5u);
    if (f.zf) goto L_1B52B22;
    goto L_1B5299E;
L_1B5299E:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B529A5u; SPILL(); f_1B61700(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B529B5:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B529BCu; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x6u);
    if (f.zf) goto L_1B52B22;
    goto L_1B529D3;
L_1B529D3:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B529DAu; SPILL(); f_1B612C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B529EA:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B529F1u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x7u);
    if (f.zf) goto L_1B52B22;
    goto L_1B52A08;
L_1B52A08:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52A0Fu; SPILL(); f_1B60F70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52A1F:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52A26u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_1B52B22;
    goto L_1B52A3D;
L_1B52A3D:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52A44u; SPILL(); f_1B60CA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52A54:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52A5Bu; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x9u);
    if (f.zf) goto L_1B52B22;
    goto L_1B52A72;
L_1B52A72:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52A7Bu; SPILL(); f_1B60840(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52A8B:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52A92u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xAu);
    if (f.zf) goto L_1B52B22;
    goto L_1B52AA5;
L_1B52AA5:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52AAEu; SPILL(); f_1B60200(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52ABE:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52AC5u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xBu);
    if (f.zf) goto L_1B52B22;
    goto L_1B52AD8;
L_1B52AD8:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52AE1u; SPILL(); f_1B60200(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52AF1:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52AF8u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xCu);
    if (f.zf) goto L_1B52B22;
    goto L_1B52B0B;
L_1B52B0B:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52B12u; SPILL(); f_1B5FD10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52B22:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B52840u: goto L_1B52840; case 0x1B52870u: goto L_1B52870; case 0x1B52877u: goto L_1B52877; case 0x1B52895u: goto L_1B52895; case 0x1B528ACu: goto L_1B528AC; case 0x1B528CAu: goto L_1B528CA; case 0x1B528E1u: goto L_1B528E1; case 0x1B528FFu: goto L_1B528FF; case 0x1B52916u: goto L_1B52916; case 0x1B52934u: goto L_1B52934; case 0x1B5294Bu: goto L_1B5294B; case 0x1B52969u: goto L_1B52969; case 0x1B52980u: goto L_1B52980; case 0x1B5299Eu: goto L_1B5299E; case 0x1B529B5u: goto L_1B529B5; case 0x1B529D3u: goto L_1B529D3; case 0x1B529EAu: goto L_1B529EA; case 0x1B52A08u: goto L_1B52A08; case 0x1B52A1Fu: goto L_1B52A1F; case 0x1B52A3Du: goto L_1B52A3D; case 0x1B52A54u: goto L_1B52A54; case 0x1B52A72u: goto L_1B52A72; case 0x1B52A8Bu: goto L_1B52A8B; case 0x1B52AA5u: goto L_1B52AA5; case 0x1B52ABEu: goto L_1B52ABE; case 0x1B52AD8u: goto L_1B52AD8; case 0x1B52AF1u: goto L_1B52AF1; case 0x1B52B0Bu: goto L_1B52B0B; case 0x1B52B22u: goto L_1B52B22; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B52B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52B70:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_1B52BC0;
    goto L_1B52B7C;
L_1B52B7C:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1B52BCCu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B52BC4u)); goto L_dispatch; }
L_1B52B8A:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B52B96;
L_1B52B91:
    eax = (uint32_t)((uint32_t)0x2u);
L_1B52B96:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    esp += 4; SPILL(); return;
L_1B52BC0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B52B70u: goto L_1B52B70; case 0x1B52B7Cu: goto L_1B52B7C; case 0x1B52B8Au: goto L_1B52B8A; case 0x1B52B91u: goto L_1B52B91; case 0x1B52B96u: goto L_1B52B96; case 0x1B52BC0u: goto L_1B52BC0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B52BCC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52BCC:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    esp = (uint32_t)(add32(esp, ecx, &f));
    SPILL(); rt_int3(c, 0x1B52BDAu);
    { SPILL(); rt_call(c, 0x1B52BDBu); return; }
}

void f_1B52BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52BE0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xCu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ST(1) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1B9E6F0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    fpush(c, 1.0);
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    ST(3) = ST(0) / ST(3); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(0) = ST(0) * ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B52C5E;
    goto L_1B52C5A;
L_1B52C5A:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1B52C5E:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    esp -= 4; M32(esp) = 0x1B52C73u; SPILL(); f_1B861B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA16A0u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1BA1698u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1BA13B0u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B52CB2;
    goto L_1B52CA4;
L_1B52CA4:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1B9A634u)));
L_1B52CAC:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_1B52CC1;
L_1B52CB2:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B52CAC;
    goto L_1B52CBF;
L_1B52CBF:
    ST(0) = ST(0); fpop(c);
L_1B52CC1:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    M16((uint32_t)(esp + 0x8u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    c->fpu_cw = M16((uint32_t)(esp + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B52CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52CF0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1B9E6F0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, 1.0);
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(0) = ST(0) * ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B52D42;
    goto L_1B52D3E;
L_1B52D3E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1B52D42:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    esp -= 4; M32(esp) = 0x1B52D57u; SPILL(); f_1B861B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1BA13B8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B52D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52D80:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_1B52D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52D90:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1B52DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52DA0:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x4u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA166Cu));
    if (f.zf) goto L_1B52DB9;
    goto L_1B52DB0;
L_1B52DB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52DB6u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B52DB9:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B52DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52DC0:
    fpush(c, 0.0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    esi = (uint32_t)(ecx);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B52DE1;
    goto L_1B52DD4;
L_1B52DD4:
    TS16((uint32_t)(esi), (uint16_t)((uint16_t)0x0u));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B52DE1:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x17u, &f));
    ecx = (uint32_t)(TL16((uint32_t)(ecx*2 + 0x1BE1DE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B52E12;
    goto L_1B52DFA;
L_1B52DFA:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1000u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B52E12:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52E18u; SPILL(); f_1B62D90(c); RELOAD();
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B52E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B52E30:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B97132u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_1B5301D;
    goto L_1B52E61;
L_1B52E61:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B53030u)); goto L_dispatch; }
L_1B52E68:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52E6Fu; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1B5301D;
    goto L_1B52E86;
L_1B52E86:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52EA1u; SPILL(); f_1B652D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52EB2:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52EB9u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1B5301D;
    goto L_1B52ED0;
L_1B52ED0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52EEBu; SPILL(); f_1B64870(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52EFC:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52F03u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_1B5301D;
    goto L_1B52F1A;
L_1B52F1A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52F35u; SPILL(); f_1B64110(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52F46:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52F4Du; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x3u);
    if (f.zf) goto L_1B5301D;
    goto L_1B52F64;
L_1B52F64:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52F7Fu; SPILL(); f_1B639B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52F90:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52F97u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x4u);
    if (f.zf) goto L_1B5301D;
    goto L_1B52FAA;
L_1B52FAA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B52FC5u; SPILL(); f_1B630A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B52FD6:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B52FDDu; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x5u);
    if (f.zf) goto L_1B5301D;
    goto L_1B52FF0;
L_1B52FF0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B5300Cu; SPILL(); f_1B62E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B5301D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B52E30u: goto L_1B52E30; case 0x1B52E61u: goto L_1B52E61; case 0x1B52E68u: goto L_1B52E68; case 0x1B52E86u: goto L_1B52E86; case 0x1B52EB2u: goto L_1B52EB2; case 0x1B52ED0u: goto L_1B52ED0; case 0x1B52EFCu: goto L_1B52EFC; case 0x1B52F1Au: goto L_1B52F1A; case 0x1B52F46u: goto L_1B52F46; case 0x1B52F64u: goto L_1B52F64; case 0x1B52F90u: goto L_1B52F90; case 0x1B52FAAu: goto L_1B52FAA; case 0x1B52FD6u: goto L_1B52FD6; case 0x1B52FF0u: goto L_1B52FF0; case 0x1B5301Du: goto L_1B5301D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B53060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53060:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1BA16A8u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x10u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(eax + 0x18u), (uint8_t)((uint8_t)0x0u));
    esp += 20; SPILL(); return;
}

void f_1B530A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B530A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA16A8u));
    if (f.zf) goto L_1B530C6;
    goto L_1B530B0;
L_1B530B0:
    (void)sub8(TL8((uint32_t)(esi + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B530C6;
    goto L_1B530B6;
L_1B530B6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B530BCu; SPILL(); f_1B388F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_1B530C6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B530D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B530D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1B53183;
    goto L_1B530ED;
L_1B530ED:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1B53183;
    goto L_1B530F9;
L_1B530F9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B53183;
    goto L_1B53118;
L_1B53118:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B53120:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B53176;
    goto L_1B53124;
L_1B53124:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_1B53131:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B53149u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B53160u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B53131;
    goto L_1B5316A;
L_1B5316A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B53176:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1B53120;
    goto L_1B53181;
L_1B53181:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53183:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x110u, &f));
    esp += 8; SPILL(); return;
}

void f_1B53190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 20; SPILL(); return;
}

void f_1B531A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B531A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 20; SPILL(); return;
}

void f_1B531B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B531B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1B53228;
    goto L_1B531B9;
L_1B531B9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B53227;
    goto L_1B531C2;
L_1B531C2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B53226;
    goto L_1B531CB;
L_1B531CB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B53213;
    goto L_1B531D3;
L_1B531D3:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    esi = (uint32_t)((uint32_t)(edx*4));
    esp = (uint32_t)((uint32_t)(esp));
L_1B531F0:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    MF64((uint32_t)(ecx + 0xFFFFFFF0u)) = ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B531F0;
    goto L_1B53213;
L_1B53213:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1B53225;
    goto L_1B53217;
L_1B53217:
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    MF64((uint32_t)(ebp + esi*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1B53217;
    goto L_1B53225;
L_1B53225:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B53226:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B53227:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B53228:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B53230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B53230:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B532DA;
    goto L_1B5323C;
L_1B5323C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B532D9;
    goto L_1B53249;
L_1B53249:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B532D8;
    goto L_1B53256;
L_1B53256:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B532BD;
    goto L_1B5325E;
L_1B5325E:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1B53275:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1BA1DE8u)));
    MF64((uint32_t)(ecx + 0xFFFFFFD0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1BA1DE8u)));
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1BA1DE8u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1BA1DE8u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B53275;
    goto L_1B532B8;
L_1B532B8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1B532BD:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1B532D7;
    goto L_1B532C1;
L_1B532C1:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1BA1DE8u)));
    MF64((uint32_t)(ecx + esi*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1B532C1;
    goto L_1B532D7;
L_1B532D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B532D8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B532D9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B532DA:
    esp += 16; SPILL(); return;
}

void f_1B532E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B532E0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B533A1;
    goto L_1B532EC;
L_1B532EC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B533A0;
    goto L_1B532F9;
L_1B532F9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5339F;
    goto L_1B53306;
L_1B53306:
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B5337F;
    goto L_1B53314;
L_1B53314:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1B5332B:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B5332B;
    goto L_1B5337A;
L_1B5337A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1B5337F:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1B5339C;
    goto L_1B53383;
L_1B53383:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + esi*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1B53383;
    goto L_1B5339C;
L_1B5339C:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B5339F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B533A0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B533A1:
    esp += 16; SPILL(); return;
}

