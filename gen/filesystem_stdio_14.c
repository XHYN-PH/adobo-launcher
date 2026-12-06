#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A29280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A292A3;
    goto L_1A29295;
L_1A29295:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A292A3u; SPILL(); f_1A29280(c); RELOAD();
L_1A292A3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A293EB;
    goto L_1A292B0;
L_1A292B0:
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1A292B7:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)((uint32_t)(edi + eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if ((!f.cf && !f.zf)) goto L_1A293DE;
    goto L_1A292D0;
L_1A292D0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1A2941Cu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1A293F4u)); goto L_dispatch; }
L_1A292DE:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A293DE;
    goto L_1A292E9;
L_1A292E9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A293DE;
    goto L_1A292F1;
L_1A292F1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A293DE;
    goto L_1A292F9;
L_1A292F9:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A293DE;
    goto L_1A29301;
L_1A29301:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29309u; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1A293DE;
L_1A29311:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2931Fu; SPILL(); f_1A1A860(c); RELOAD();
    goto L_1A293DE;
L_1A29324:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29332u; SPILL(); f_1A03750(c); RELOAD();
    goto L_1A293DE;
L_1A29337:
    edx = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29345u; SPILL(); f_1A1A8E0(c); RELOAD();
    goto L_1A293DE;
L_1A2934A:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29358u; SPILL(); f_1A29210(c); RELOAD();
    goto L_1A293DE;
L_1A2935D:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2936Eu; SPILL(); f_1A03750(c); RELOAD();
    goto L_1A293DE;
L_1A29370:
    edx = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29380u; SPILL(); f_1A03750(c); RELOAD();
    goto L_1A293DE;
L_1A29382:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29394u; SPILL(); f_1A03750(c); RELOAD();
    goto L_1A293DE;
L_1A29396:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi)), &f);
    if (!f.cf) goto L_1A293DE;
    goto L_1A293AC;
L_1A293AC:
    esp = (uint32_t)((uint32_t)(esp));
L_1A293B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + ebx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A293C9u; SPILL(); f_1A29280(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL16((uint32_t)(esi)));
    edi = (uint32_t)(add32(edi, eax, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1A293B0;
    goto L_1A293DE;
L_1A293DE:
    esi = (uint32_t)(add32(esi, (uint32_t)0x3Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1A292B7;
    goto L_1A293EA;
L_1A293EA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A293EB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1A29280u: goto L_1A29280; case 0x1A29295u: goto L_1A29295; case 0x1A292A3u: goto L_1A292A3; case 0x1A292B0u: goto L_1A292B0; case 0x1A292B7u: goto L_1A292B7; case 0x1A292D0u: goto L_1A292D0; case 0x1A292DEu: goto L_1A292DE; case 0x1A292E9u: goto L_1A292E9; case 0x1A292F1u: goto L_1A292F1; case 0x1A292F9u: goto L_1A292F9; case 0x1A29301u: goto L_1A29301; case 0x1A29311u: goto L_1A29311; case 0x1A29324u: goto L_1A29324; case 0x1A29337u: goto L_1A29337; case 0x1A2934Au: goto L_1A2934A; case 0x1A2935Du: goto L_1A2935D; case 0x1A29370u: goto L_1A29370; case 0x1A29382u: goto L_1A29382; case 0x1A29396u: goto L_1A29396; case 0x1A293ACu: goto L_1A293AC; case 0x1A293B0u: goto L_1A293B0; case 0x1A293DEu: goto L_1A293DE; case 0x1A293EAu: goto L_1A293EA; case 0x1A293EBu: goto L_1A293EB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A293F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A293F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x93u), &f));
    TS8((uint32_t)(0xA2935D01u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edx + 0x3701A293u), (uint32_t)(add32(TL32((uint32_t)(edx + 0x3701A293u)), eax, &f)));
    { uint32_t t_ = ebx; ebx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    TS8((uint32_t)(0xA292DE01u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), edx, &f)));
    { uint32_t t_ = ebx; ebx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    TS8((uint32_t)(0xA2939601u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(eax + 0xFFFFFF93u), (uint32_t)(add32(TL32((uint32_t)(eax + 0xFFFFFF93u)), esi, &f)));
    TS8((uint32_t)(0xA2934A01u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    { uint32_t t_ = ebx; ebx = (uint32_t)(eax); eax = (uint32_t)(t_); }
    TS8((uint32_t)(0x1090001u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x9u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) | eax), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)ecx)), &f)) << 8);
    SPILL(); rt_int3(c, 0x1A2943Au);
    { SPILL(); rt_call(c, 0x1A2943Bu); return; }
}

void f_1A2941C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2941C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x9060904u)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)ecx)), &f)) << 8);
    SPILL(); rt_int3(c, 0x1A2943Au);
    { SPILL(); rt_call(c, 0x1A2943Bu); return; }
}

void f_1A29440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29440:
    eax = (uint32_t)((uint32_t)0x1A53408u);
    esp += 4; SPILL(); return;
}

void f_1A29450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29450:
    eax = (uint32_t)((uint32_t)0x1A53E28u);
    esp += 4; SPILL(); return;
}

void f_1A29460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx + 0x918u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A29480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A493F4u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1A294A6u; SPILL(); f_1A241B0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x118u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1A294C0u; SPILL(); f_1A31670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A294FB;
    goto L_1A294C7;
L_1A294C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edi*8)));
    edx = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(esi + edi + 0x18u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi*8 + 0x4u)));
    ebx = (uint32_t)((uint32_t)(esi + edx*8 + 0x118u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1A294E8u; SPILL(); f_1A241B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A294F5;
    goto L_1A294F2;
L_1A294F2:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1A294F5:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1A294C7;
    goto L_1A294FB;
L_1A294FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A29510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29542;
    goto L_1A2951F;
L_1A2951F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A29522:
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*8 + 0x11Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29535u; SPILL(); f_1A241F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A29554;
    goto L_1A2953C;
L_1A2953C:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1A29522;
    goto L_1A29542;
L_1A29542:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A29554:
    edx = (uint32_t)(TL8((uint32_t)(edi + esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + edx*8 + 0x118u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A29570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A2957F;
    goto L_1A29579;
L_1A29579:
    TS8((uint32_t)(ecx + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x15u)) | (uint8_t)0x1u), &f)));
    goto L_1A29583;
L_1A2957F:
    TS8((uint32_t)(ecx + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x15u)) & (uint8_t)0xFEu), &f)));
L_1A29583:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A29591;
    goto L_1A29589;
L_1A29589:
    TS8((uint32_t)(ecx + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x15u)) | (uint8_t)0x4u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A29591:
    TS8((uint32_t)(ecx + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x15u)) & (uint8_t)0xFBu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A295A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A295A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_1A295B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A295B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A295E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A295E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A29600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A29624;
    goto L_1A2960E;
L_1A2960E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if ((f.sf == f.of)) goto L_1A2962B;
    goto L_1A2961E;
L_1A2961E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ecx)));
L_1A29624:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A2962B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A2963B;
    goto L_1A29632;
L_1A29632:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_1A29650;
    goto L_1A2963B;
L_1A2963B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A29643u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A29650;
    goto L_1A29647;
L_1A29647:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A29650:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A29660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + edx));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1A29688;
    goto L_1A29677;
L_1A29677:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A29688:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    (void)sub32(ebx, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.zf || f.sf != f.of)) goto L_1A2969D;
    goto L_1A29697;
L_1A29697:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A2969D:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A296B3;
    goto L_1A296A3;
L_1A296A3:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A296AFu; SPILL(); f_1A29600(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
L_1A296B3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    (void)sub32(eax, TL32((uint32_t)(edi)), &f);
    if ((f.sf == f.of)) goto L_1A296BF;
    goto L_1A296BD;
L_1A296BD:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A296BF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A296D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A296D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1A296F3;
    goto L_1A296DD;
L_1A296DD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A296EBu; SPILL(); f_1A29600(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A296FB;
    goto L_1A296F3;
L_1A296F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A296FB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A29710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1A29731;
    goto L_1A2971B;
L_1A2971B:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A29729;
    goto L_1A2971E;
L_1A2971E:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A29737;
    goto L_1A29721;
L_1A29721:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    goto L_1A29734;
L_1A29729:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(add32(TL32((uint32_t)(ecx + 0xCu)), edx, &f)));
    goto L_1A29737;
L_1A29731:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1A29734:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_1A29737:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29747;
    goto L_1A2973F;
L_1A2973F:
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x14u)) | (uint8_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A29747:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1A2975D;
    goto L_1A29752;
L_1A29752:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_1A29764;
    goto L_1A2975D;
L_1A2975D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A29764u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A29764:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A29770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A297A8;
    goto L_1A2977C;
L_1A2977C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1A297A8;
    goto L_1A29782;
L_1A29782:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A29798;
    goto L_1A2978F;
L_1A2978F:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_1A297AF;
    goto L_1A29798;
L_1A29798:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A297A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A297AF;
    goto L_1A297A4;
L_1A297A4:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x1u), &f)));
L_1A297A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A297AF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A297C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A297C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29802;
    goto L_1A297CB;
L_1A297CB:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1A297FC;
    goto L_1A297D1;
L_1A297D1:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A297FC;
    goto L_1A297D7;
L_1A297D7:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A297DEu; SPILL(); f_1A29770(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A297F8;
    goto L_1A297E2;
L_1A297E2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    if (f.sf) goto L_1A297FC;
    goto L_1A297EA;
L_1A297EA:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A297F8:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFEu), &f)));
L_1A297FC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
L_1A29802:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A29810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_1A2985A;
    goto L_1A2981C;
L_1A2981C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A29853;
    goto L_1A2982A;
L_1A2982A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2983Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29847u; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A29853:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A2985A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A29860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_1A29886;
    goto L_1A29871;
L_1A29871:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A29885;
    goto L_1A29877;
L_1A29877:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), edi, &f);
    if ((f.sf == f.of)) goto L_1A29885;
    goto L_1A2987C;
L_1A2987C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29883u; SPILL(); f_1A29810(c); RELOAD();
    goto L_1A29886;
L_1A29885:
    edi = (uint32_t)(dec32(edi, &f));
L_1A29886:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), edi, &f);
    if ((f.sf == f.of)) goto L_1A298BA;
    goto L_1A2988B;
L_1A2988B:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1A298BA;
    goto L_1A29891;
L_1A29891:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A298B3;
    goto L_1A298A5;
L_1A298A5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A298ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A298B3:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A298B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1A298BA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A298C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A298C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A298F1;
    goto L_1A298CE;
L_1A298CE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A298D4u; SPILL(); f_1A29600(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A298F1;
    goto L_1A298D8;
L_1A298D8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A298EBu; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
L_1A298F1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A29900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29900:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A29965;
    goto L_1A29909;
L_1A29909:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A29965;
    goto L_1A2990F;
L_1A2990F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2u);
L_1A29912:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A29964;
    goto L_1A29917;
L_1A29917:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ecx, &f);
    if ((f.sf != f.of)) goto L_1A29961;
    goto L_1A29922;
L_1A29922:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A29931;
    goto L_1A29929;
L_1A29929:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_1A2993E;
    goto L_1A29931;
L_1A29931:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2993Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A29961;
    goto L_1A2993E;
L_1A2993E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx)));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1A29964;
    goto L_1A29951;
L_1A29951:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2995B;
    goto L_1A29956;
L_1A29956:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_1A29964;
    goto L_1A2995B;
L_1A2995B:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    goto L_1A29912;
L_1A29961:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | ((uint8_t)ebx)), &f)));
L_1A29964:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A29965:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A29970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A29A07;
    goto L_1A29980;
L_1A29980:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A29A07;
    goto L_1A2998A;
L_1A2998A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edi);
L_1A29990:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A299FF;
    goto L_1A29998;
L_1A29998:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + edi + 0x1u));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.sf == f.of)) goto L_1A299AE;
    goto L_1A299A4;
L_1A299A4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1A299D7;
L_1A299AE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A299C0;
    goto L_1A299B5;
L_1A299B5:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x1u));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_1A299D5;
    goto L_1A299C0;
L_1A299C0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A299CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A299D5;
    goto L_1A299CF;
L_1A299CF:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    goto L_1A299D7;
L_1A299D5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1A299D7:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A299FF;
    goto L_1A299DF;
L_1A299DF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1A299FF;
    goto L_1A299F2;
L_1A299F2:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A299FC;
    goto L_1A299F7;
L_1A299F7:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_1A299FF;
    goto L_1A299FC;
L_1A299FC:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1A29990;
L_1A299FF:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A29A07:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A29A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A29A26;
    goto L_1A29A1F;
L_1A29A1F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A29A26:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    if (f.zf) goto L_1A29A3D;
    goto L_1A29A32;
L_1A29A32:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29A38u; SPILL(); f_1A29970(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1A29A3D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_1A29A41:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(eax + ebx));
    edi = (uint32_t)((uint32_t)0x80u);
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A29B1F;
    goto L_1A29A57;
L_1A29A57:
    edx = (uint32_t)((uint32_t)(eax + ebx + 0x80u));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29A68;
    goto L_1A29A62;
L_1A29A62:
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, eax, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_1A29A68:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A29AAB;
    goto L_1A29A6E;
L_1A29A6E:
    edx = (uint32_t)((uint32_t)(edi + ebx));
    ebx = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf == f.of)) goto L_1A29A82;
    goto L_1A29A78;
L_1A29A78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)eax)));
    goto L_1A29AA4;
L_1A29A82:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A29A94;
    goto L_1A29A89;
L_1A29A89:
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ebx, &f);
    if ((f.sf == f.of)) goto L_1A29AA4;
    goto L_1A29A94;
L_1A29A94:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A29A9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A29AA4;
    goto L_1A29AA0;
L_1A29AA0:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
L_1A29AA4:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1A29AAB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) { edi = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(edi & edi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1A29B1F;
    goto L_1A29AC1;
L_1A29AC1:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1A29AEC;
    goto L_1A29AD1;
L_1A29AD1:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29B15;
    goto L_1A29AD7;
L_1A29AD7:
    (void)sub8(TL8((uint32_t)(ecx + eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A29B3B;
    goto L_1A29ADD;
L_1A29ADD:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1A29AD7;
    goto L_1A29AE2;
L_1A29AE2:
    ebx = (uint32_t)(add32(ebx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    goto L_1A29A41;
L_1A29AEC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29B15;
    goto L_1A29AF2;
L_1A29AF2:
    goto L_1A29AF7;
L_1A29AF4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1A29AF7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    ecx = (uint32_t)(((uint8_t)eax));
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1A29B0C;
    goto L_1A29B02;
L_1A29B02:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29B49;
    goto L_1A29B07;
L_1A29B07:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.zf) goto L_1A29B49;
    goto L_1A29B0C;
L_1A29B0C:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A29B49;
    goto L_1A29B10;
L_1A29B10:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_1A29AF4;
    goto L_1A29B15;
L_1A29B15:
    ebx = (uint32_t)(add32(ebx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    goto L_1A29A41;
L_1A29B1F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ebx, ecx, &f);
    if (!f.zf) goto L_1A29B2F;
    goto L_1A29B26;
L_1A29B26:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A29B2F:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A29B3B:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ecx + ebx + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A29B49:
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + ebx + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A29B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1A29B85;
    goto L_1A29B6E;
L_1A29B6E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(edi + ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29B7Du; SPILL(); f_1A29600(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A29B8E;
    goto L_1A29B85;
L_1A29B85:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A29B8E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29BA3u; SPILL(); f_1A242D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A29BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A29C27;
    goto L_1A29BCE;
L_1A29BCE:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A29C27;
    goto L_1A29BD4;
L_1A29BD4:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1A29C27;
    goto L_1A29BDA;
L_1A29BDA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A29BED;
    goto L_1A29BE4;
L_1A29BE4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_1A29C03;
    goto L_1A29BED;
L_1A29BED:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A29BF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A29C03;
    goto L_1A29BF9;
L_1A29BF9:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x1u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A29C03:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    if (f.sf) goto L_1A29C27;
    goto L_1A29C0B;
L_1A29C0B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29C1Au; SPILL(); f_1A31040(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x10u)), edi, &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A29C27u; SPILL(); f_1A297C0(c); RELOAD();
L_1A29C27:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A29C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_1A29C50;
    goto L_1A29C3C;
L_1A29C3C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A29C49;
    goto L_1A29C42;
L_1A29C42:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A29C49:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29C50u; SPILL(); f_1A29810(c); RELOAD();
L_1A29C50:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_1A29C77;
    goto L_1A29C61;
L_1A29C61:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A29C6Au; SPILL(); f_1A26C90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1A29C61;
    goto L_1A29C77;
L_1A29C77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A29C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    if (f.zf) goto L_1A29CA5;
    goto L_1A29C92;
L_1A29C92:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A29CA0;
    goto L_1A29C95;
L_1A29C95:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A29CA8;
    goto L_1A29C98;
L_1A29C98:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xCu)), &f));
    goto L_1A29CA8;
L_1A29CA0:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xCu)), &f));
    goto L_1A29CA8;
L_1A29CA5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1A29CA8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A29CB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29CF8;
    goto L_1A29CBB;
L_1A29CBB:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1A29CF2;
    goto L_1A29CC1;
L_1A29CC1:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A29CF2;
    goto L_1A29CC7;
L_1A29CC7:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A29CD0u; SPILL(); f_1A29770(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A29CEE;
    goto L_1A29CD4;
L_1A29CD4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    if (f.sf) goto L_1A29CF2;
    goto L_1A29CDC;
L_1A29CDC:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A29CEE:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFEu), &f)));
L_1A29CF2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
L_1A29CF8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A29D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x2Cu)) & (uint32_t)0xFFFFFFFCu), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A29D38;
    goto L_1A29D1D;
L_1A29D1D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A29D35;
    goto L_1A29D23;
L_1A29D23:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A29D33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_1A29D35:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_1A29D38:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A29D5B;
    goto L_1A29D49;
L_1A29D49:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A29D59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1A29D5B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, ebx, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_1A29D86;
    goto L_1A29D72;
L_1A29D72:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1A29D86;
    goto L_1A29D76;
L_1A29D76:
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1A29D84u; SPILL(); f_1A297C0(c); RELOAD();
    goto L_1A29D89;
L_1A29D86:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
L_1A29D89:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x1A295A0u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x1A29C30u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A29DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A29DC9;
    goto L_1A29DAE;
L_1A29DAE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A29DC6;
    goto L_1A29DB4;
L_1A29DB4:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A29DC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_1A29DC6:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_1A29DC9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29E2E;
    goto L_1A29DF9;
L_1A29DF9:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1A29E28;
    goto L_1A29DFE;
L_1A29DFE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A29E07u; SPILL(); f_1A29770(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A29E24;
    goto L_1A29E0B;
L_1A29E0B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    if (f.sf) goto L_1A29E28;
    goto L_1A29E13;
L_1A29E13:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A29E24:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFEu), &f)));
L_1A29E28:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
L_1A29E2E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A29E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29E40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A29E9D;
    goto L_1A29E49;
L_1A29E49:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A29E9D;
    goto L_1A29E4F;
L_1A29E4F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29E56u; SPILL(); f_1A29600(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A29E9D;
    goto L_1A29E5E;
L_1A29E5E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_1A29E9D;
    goto L_1A29E6A;
L_1A29E6A:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_1A29E9D;
    goto L_1A29E6F;
L_1A29E6F:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_1A29E9D;
    goto L_1A29E75;
L_1A29E75:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A29E82u; SPILL(); f_1A1AA00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A29E99;
    goto L_1A29E88;
L_1A29E88:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1A29E99;
    goto L_1A29E8C;
L_1A29E8C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A29E93u; SPILL(); f_1A1AA00(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A29E88;
    goto L_1A29E99;
L_1A29E99:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A29E9D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A29EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A29EC7;
    goto L_1A29EBC;
L_1A29EBC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A29EC7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A29F7E;
    goto L_1A29ED3;
L_1A29ED3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29ED9u; SPILL(); f_1A29A10(c); RELOAD();
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1A29EE8;
    goto L_1A29EE1;
L_1A29EE1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A29EE8u; SPILL(); f_1A29900(c); RELOAD();
L_1A29EE8:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A29EFD;
    goto L_1A29EEC;
L_1A29EEC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A29EFD:
    eax = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_1A29F05;
    goto L_1A29F03;
L_1A29F03:
    eax = (uint32_t)(ebx);
L_1A29F05:
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29F31;
    goto L_1A29F0C;
L_1A29F0C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A29F14u; SPILL(); f_1A29600(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A29F31;
    goto L_1A29F18;
L_1A29F18:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0xCu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29F2Bu; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
L_1A29F31:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS8((uint32_t)(ebx + ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(edi, edx, &f);
    if ((f.cf || f.zf)) goto L_1A29F70;
    goto L_1A29F3F;
L_1A29F3F:
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A29F53;
    goto L_1A29F4D;
L_1A29F4D:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    goto L_1A29F70;
L_1A29F53:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A29F67;
    goto L_1A29F5E;
L_1A29F5E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1A29F70;
    goto L_1A29F67;
L_1A29F67:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A29F70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A29F70:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A29F7D;
    goto L_1A29F76;
L_1A29F76:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A29F7Du; SPILL(); f_1A1AA00(c); RELOAD();
L_1A29F7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A29F7E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A29F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A29F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1A29FAA;
    goto L_1A29F9F;
L_1A29F9F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A29FA8u; SPILL(); f_1A1A970(c); RELOAD();
    goto L_1A29FC0;
L_1A29FAA:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A482D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1A29FBDu; SPILL(); f_1A2A480(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A29FC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_1A2A03E;
    goto L_1A29FCD;
L_1A29FCD:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1A29FE0u; SPILL(); f_1A29660(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A29FED;
    goto L_1A29FE4;
L_1A29FE4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A29FED:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A002u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2A021;
    goto L_1A2A012;
L_1A2A012:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A2A021:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A2A035;
    goto L_1A2A02C;
L_1A2A02C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1A2A03E;
    goto L_1A2A035;
L_1A2A035:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A03Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2A03E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2A050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A2A1A0;
    goto L_1A2A062;
L_1A2A062:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A2A1A0;
    goto L_1A2A06D;
L_1A2A06D:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A2A081;
    goto L_1A2A073;
L_1A2A073:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A2A081:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A2A08E;
    goto L_1A2A087;
L_1A2A087:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_1A2A08E:
    esp -= 4; M32(esp) = 0x1A2A093u; SPILL(); f_1A29900(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2A0A4u; SPILL(); f_1A29B60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A1AF;
    goto L_1A2A0AC;
L_1A2A0AC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2A0C0;
    goto L_1A2A0BA;
L_1A2A0BA:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    goto L_1A2A0DD;
L_1A2A0C0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A2A0D4;
    goto L_1A2A0CB;
L_1A2A0CB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1A2A0DD;
    goto L_1A2A0D4;
L_1A2A0D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A0DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2A0DD:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    if (!f.zf) goto L_1A2A182;
    goto L_1A2A0EE;
L_1A2A0EE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A2A0F0:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1A2A12E;
    goto L_1A2A0FF;
L_1A2A0FF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2A107u; SPILL(); f_1A29600(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A12E;
    goto L_1A2A10F;
L_1A2A10F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2A122u; SPILL(); f_1A242D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A2A150;
    goto L_1A2A12E;
L_1A2A12E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2A136u; SPILL(); f_1A29F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_1A2A148;
    goto L_1A2A13E;
L_1A2A13E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
L_1A2A148:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A2A0F0;
    goto L_1A2A14E;
L_1A2A14E:
    goto L_1A2A181;
L_1A2A150:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2A164;
    goto L_1A2A15E;
L_1A2A15E:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    goto L_1A2A181;
L_1A2A164:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A2A178;
    goto L_1A2A16F;
L_1A2A16F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1A2A181;
    goto L_1A2A178;
L_1A2A178:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A181u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2A181:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A2A182:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((f.sf != f.of)) goto L_1A2A18E;
    goto L_1A2A18A;
L_1A2A18A:
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_1A2A18E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edx + ecx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A2A1A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2A1AFu; SPILL(); f_1A29EB0(c); RELOAD();
L_1A2A1AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A2A1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A2A439;
    goto L_1A2A1D3;
L_1A2A1D3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x15u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A2A439;
    goto L_1A2A1DD;
L_1A2A1DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1A2A3E9;
    goto L_1A2A1F3;
L_1A2A1F3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFCu, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1A2A200:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_1A2A3F5;
    goto L_1A2A20F;
L_1A2A20F:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1A2A3D5;
    goto L_1A2A218;
L_1A2A218:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x25u, &f);
    if (f.zf) goto L_1A2A258;
    goto L_1A2A21D;
L_1A2A21D:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A2A3E9;
    goto L_1A2A227;
L_1A2A227:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2A230u; SPILL(); f_1A29600(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A3E9;
    goto L_1A2A23C;
L_1A2A23C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x20u)), &f));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx + ecx)), &f);
    if (!f.zf) goto L_1A2A3E9;
    goto L_1A2A24F;
L_1A2A24F:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_1A2A3DC;
L_1A2A258:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A3E9;
    goto L_1A2A269;
L_1A2A269:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF9Du, &f));
    (void)sub32(eax, (uint32_t)0x15u, &f);
    if ((!f.cf && !f.zf)) goto L_1A2A3E9;
    goto L_1A2A278;
L_1A2A278:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1A2A460u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1A2A444u)); goto L_dispatch; }
L_1A2A286:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A2A405;
    goto L_1A2A296;
L_1A2A296:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2A29Fu; SPILL(); f_1A29600(c); RELOAD();
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0xFDu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A405;
    goto L_1A2A2AB;
L_1A2A2AB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    goto L_1A2A3DC;
L_1A2A2C3:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x80u);
    esp -= 4; M32(esp) = 0x1A2A2DDu; SPILL(); f_1A29660(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A414;
    goto L_1A2A2E5;
L_1A2A2E5:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
L_1A2A2E7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2A2F9u; SPILL(); f_1A350E1(c); RELOAD();
L_1A2A2F9:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_1A2A2FE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (f.zf) goto L_1A2A3E9;
    goto L_1A2A311;
L_1A2A311:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    goto L_1A2A3DC;
L_1A2A31E:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x80u);
    esp -= 4; M32(esp) = 0x1A2A338u; SPILL(); f_1A29660(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A414;
    goto L_1A2A340;
L_1A2A340:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    goto L_1A2A2E7;
L_1A2A344:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x80u);
    esp -= 4; M32(esp) = 0x1A2A35Eu; SPILL(); f_1A29660(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A414;
    goto L_1A2A366;
L_1A2A366:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2A37Au; SPILL(); f_1A3510C(c); RELOAD();
    goto L_1A2A2F9;
L_1A2A37F:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x80u);
    esp -= 4; M32(esp) = 0x1A2A399u; SPILL(); f_1A29660(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A426;
    goto L_1A2A3A1;
L_1A2A3A1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2A3B3u; SPILL(); f_1A34E9F(c); RELOAD();
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1A2A2FE;
L_1A2A3BD:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x12Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2A3D0u; SPILL(); f_1A29EB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    goto L_1A2A3DC;
L_1A2A3D5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2A3DCu; SPILL(); f_1A29900(c); RELOAD();
L_1A2A3DC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A2A200;
    goto L_1A2A3E9;
L_1A2A3E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A2A3F5:
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) | (uint8_t)0x2u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A2A405:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A2A414:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A2A426:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A2A439:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1A2A1C0u: goto L_1A2A1C0; case 0x1A2A1D3u: goto L_1A2A1D3; case 0x1A2A1DDu: goto L_1A2A1DD; case 0x1A2A1F3u: goto L_1A2A1F3; case 0x1A2A200u: goto L_1A2A200; case 0x1A2A20Fu: goto L_1A2A20F; case 0x1A2A218u: goto L_1A2A218; case 0x1A2A21Du: goto L_1A2A21D; case 0x1A2A227u: goto L_1A2A227; case 0x1A2A23Cu: goto L_1A2A23C; case 0x1A2A24Fu: goto L_1A2A24F; case 0x1A2A258u: goto L_1A2A258; case 0x1A2A269u: goto L_1A2A269; case 0x1A2A278u: goto L_1A2A278; case 0x1A2A286u: goto L_1A2A286; case 0x1A2A296u: goto L_1A2A296; case 0x1A2A2ABu: goto L_1A2A2AB; case 0x1A2A2C3u: goto L_1A2A2C3; case 0x1A2A2E5u: goto L_1A2A2E5; case 0x1A2A2E7u: goto L_1A2A2E7; case 0x1A2A2F9u: goto L_1A2A2F9; case 0x1A2A2FEu: goto L_1A2A2FE; case 0x1A2A311u: goto L_1A2A311; case 0x1A2A31Eu: goto L_1A2A31E; case 0x1A2A340u: goto L_1A2A340; case 0x1A2A344u: goto L_1A2A344; case 0x1A2A366u: goto L_1A2A366; case 0x1A2A37Fu: goto L_1A2A37F; case 0x1A2A3A1u: goto L_1A2A3A1; case 0x1A2A3BDu: goto L_1A2A3BD; case 0x1A2A3D5u: goto L_1A2A3D5; case 0x1A2A3DCu: goto L_1A2A3DC; case 0x1A2A3E9u: goto L_1A2A3E9; case 0x1A2A3F5u: goto L_1A2A3F5; case 0x1A2A405u: goto L_1A2A405; case 0x1A2A414u: goto L_1A2A414; case 0x1A2A426u: goto L_1A2A426; case 0x1A2A439u: goto L_1A2A439; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A2A444(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A444:
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(edx + 0xA2C301A2u)), (uint8_t)((uint8_t)(eax >> 8)), __ATOMIC_SEQ_CST); eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(o_) << 8); }
    TS8((uint32_t)(0xA2A37F01u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0x4401A2A3u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x4401A2A3u)), edi, &f)));
    TS32((uint32_t)(0xA31E01A2u), (uint32_t)(eax));
    TS8((uint32_t)(0xA2A3E901u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCCCCCCu, &f));
    SPILL(); rt_int3(c, 0x1A2A47Au);
    { SPILL(); rt_call(c, 0x1A2A47Bu); return; }
}

void f_1A2A460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A460:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCCCCCCCCu, &f));
    SPILL(); rt_int3(c, 0x1A2A47Au);
    { SPILL(); rt_call(c, 0x1A2A47Bu); return; }
}

void f_1A2A480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x1A2A493u; SPILL(); f_1A2A1C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A2A4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A4A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A2A54A;
    goto L_1A2A4B1;
L_1A2A4B1:
    (void)sub8(TL8((uint32_t)(0x1A5484Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A2A54A;
    goto L_1A2A4BE;
L_1A2A4BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(0x1A54848u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    TS8((uint32_t)(0x1A5484Cu), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A4D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A5075Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x1A54844u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A2A4EF;
    goto L_1A2A4E5;
L_1A2A4E5:
    TS32((uint32_t)(0x1A54844u), (uint32_t)((uint32_t)0x1A50768u));
L_1A2A4EF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1A54840u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A2A522;
    goto L_1A2A4FA;
L_1A2A4FA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1A2A500;
L_1A2A500:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(0x1A54848u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A512u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A51Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A2A500;
    goto L_1A2A521;
L_1A2A521:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A2A522:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A52Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A53Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A54840u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A2A54A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A2A550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A550:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A2A595;
    goto L_1A2A55A;
L_1A2A55A:
    (void)sub8(TL8((uint32_t)(0x1A5484Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A2A595;
    goto L_1A2A563;
L_1A2A563:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x1A5075Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A571u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1A5075Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A584u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A5075Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(0x1A5484Cu), (uint8_t)((uint8_t)0x0u));
L_1A2A595:
    esp += 4; SPILL(); return;
}

void f_1A2A5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A5A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1A2A5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A5B0:
    eax = (uint32_t)(TL32((uint32_t)(0x1A5075Cu)));
    esp += 4; SPILL(); return;
}

void f_1A2A5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A5C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx + 0x8u), (uint8_t)(((uint8_t)edx)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1A2A5DA;
    goto L_1A2A5D5;
L_1A2A5D5:
    eax = (uint32_t)(TL32((uint32_t)(0x1A507B4u)));
L_1A2A5DA:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2A5F7;
    goto L_1A2A5E7;
L_1A2A5E7:
    eax = (uint32_t)(TL32((uint32_t)(0x1A54840u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A54840u), (uint32_t)(ecx));
    goto L_1A2A5FA;
L_1A2A5F7:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_1A2A5FA:
    (void)sub32(TL32((uint32_t)(0x1A54844u)), edx, &f);
    if (f.zf) goto L_1A2A609;
    goto L_1A2A602;
L_1A2A602:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A609u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2A609:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A2A610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A610:
    eax = (uint32_t)(TL32((uint32_t)(0x1A54844u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2A622;
    goto L_1A2A619;
L_1A2A619:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A622u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2A622:
    esp += 4; SPILL(); return;
}

void f_1A2A630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A630:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_1A2A640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x14u)) & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2A650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x14u)) | eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2A660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x14u)) & eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2A670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A670:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esp += 4; SPILL(); return;
}

void f_1A2A680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A680:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esp += 4; SPILL(); return;
}

void f_1A2A690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A690:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_1A2A6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A6A0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1A2A6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x20u)) | (uint8_t)0x2u), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x20u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A49444u));
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1A2A6E9;
    goto L_1A2A6E4;
L_1A2A6E4:
    edx = (uint32_t)((uint32_t)0x1A2A6A0u);
L_1A2A6E9:
    (void)sub32(ecx, ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFAu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1A2A710;
    goto L_1A2A70B;
L_1A2A70B:
    eax = (uint32_t)(TL32((uint32_t)(0x1A507B4u)));
L_1A2A710:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2A72D;
    goto L_1A2A71D;
L_1A2A71D:
    eax = (uint32_t)(TL32((uint32_t)(0x1A54840u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A54840u), (uint32_t)(esi));
    goto L_1A2A730;
L_1A2A72D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_1A2A730:
    (void)sub32(TL32((uint32_t)(0x1A54844u)), ebx, &f);
    if (f.zf) goto L_1A2A741;
    goto L_1A2A738;
L_1A2A738:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A741u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2A741:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1A2A760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A760:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1A2A770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x20u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A2A78E;
    goto L_1A2A77A;
L_1A2A77A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A2A7AB;
    goto L_1A2A781;
L_1A2A781:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A2A787u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A2A78E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A2A7A2;
    goto L_1A2A792;
L_1A2A792:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A2A7AB;
    goto L_1A2A798;
L_1A2A798:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_1A2A7A2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A2A7AB;
    goto L_1A2A7A9;
L_1A2A7A9:
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A2A7ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2A7AB:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1A2A770u: goto L_1A2A770; case 0x1A2A77Au: goto L_1A2A77A; case 0x1A2A781u: goto L_1A2A781; case 0x1A2A78Eu: goto L_1A2A78E; case 0x1A2A792u: goto L_1A2A792; case 0x1A2A798u: goto L_1A2A798; case 0x1A2A7A2u: goto L_1A2A7A2; case 0x1A2A7A9u: goto L_1A2A7A9; case 0x1A2A7ABu: goto L_1A2A7AB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A2A7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A7B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_1A2A7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2A810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A810:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp += 4; SPILL(); return;
}

void f_1A2A820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A820:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    esp += 4; SPILL(); return;
}

void f_1A2A830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) | ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2A840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A840:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_1A2A850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A850:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_1A2A860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A860:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_1A2A870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A870:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1A2A880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A880:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_1A2A890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A890:
    eax = (uint32_t)(TL32((uint32_t)(0x1A54844u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2A8A2;
    goto L_1A2A899;
L_1A2A899:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A8A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2A8A2:
    esp += 4; SPILL(); return;
}

void f_1A2A8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A8B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xB00000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A8D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A913;
    goto L_1A2A8D7;
L_1A2A8D7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A2A913;
    goto L_1A2A8E1;
L_1A2A8E1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A8EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A2A913;
    goto L_1A2A8EF;
L_1A2A8EF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A901u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A2A90Du; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A2A913:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    ebx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A2A929;
    goto L_1A2A924;
L_1A2A924:
    ebx = (uint32_t)((uint32_t)0x1A463ACu);
L_1A2A929:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2A92Fu; SPILL(); f_1A24F80(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    MF32((uint32_t)(ebp + 0xFFFFFFC8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F800000u), &f));
    (void)sub32(eax, (uint32_t)0x7F800000u, &f);
    if (!f.zf) goto L_1A2A979;
    goto L_1A2A94A;
L_1A2A94A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A954u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A49528u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A2A960u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1A49520u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1A49518u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
L_1A2A979:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2A986u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2A9AC;
    goto L_1A2A98A;
L_1A2A98A:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1A49180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2A9A6u; SPILL(); f_1A24640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
L_1A2A9AC:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1A2A9BEu; SPILL(); f_1A35140(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & (uint32_t)0x1000u), &f);
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    if (!f.zf) goto L_1A2A9DB;
    goto L_1A2A9CA;
L_1A2A9CA:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2A9DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2A9DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A2A9E8u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2A9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2A9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x1A2AA11u; SPILL(); f_1A34D50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ebx = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AA1Eu; SPILL(); f_1A31040(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AA27u; SPILL(); f_1A241B0(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x28u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2AA51;
    goto L_1A2AA32;
L_1A2AA32:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2AA42;
    goto L_1A2AA39;
L_1A2AA39:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AA3Fu; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A2AA42:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AA48u; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
L_1A2AA51:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AA5Fu; SPILL(); f_1A31040(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2AA7A;
    goto L_1A2AA69;
L_1A2AA69:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2AA77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A2AA7A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A2AA94;
    goto L_1A2AA84;
L_1A2AA84:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2AA94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2AA94:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A2AAA4u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A2AAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AAB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x34u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1A2AAD0;
    goto L_1A2AABC;
L_1A2AABC:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(eax)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1A2AAD0;
    goto L_1A2AAC6;
L_1A2AAC6:
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A2AAD0:
    (void)sub8(TL8((uint32_t)(ecx + 0x3Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A2AAE4;
    goto L_1A2AAD6;
L_1A2AAD6:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1A2AAC6;
    goto L_1A2AAE4;
L_1A2AAE4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2AAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x2Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1A2ABC8;
    goto L_1A2AB16;
L_1A2AB16:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0xB00000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AB22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2AB67;
    goto L_1A2AB26;
L_1A2AB26:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A2AB67;
    goto L_1A2AB30;
L_1A2AB30:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AB3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A2AB67;
    goto L_1A2AB3E;
L_1A2AB3E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AB56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A2AB61u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A2AB67:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AB74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & (uint32_t)0x1000u), &f);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    if (!f.zf) goto L_1A2ABC8;
    goto L_1A2AB98;
L_1A2AB98:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1A49180u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2ABB1u; SPILL(); f_1A24640(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2ABC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2ABC8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A2ABD3u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2ABE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2ABE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x30u)), &f);
    if (f.zf) goto L_1A2ACB5;
    goto L_1A2AC00;
L_1A2AC00:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0xB00000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AC0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2AC4C;
    goto L_1A2AC10;
L_1A2AC10:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A2AC4C;
    goto L_1A2AC1A;
L_1A2AC1A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AC24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A2AC4C;
    goto L_1A2AC28;
L_1A2AC28:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AC3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A2AC46u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A2AC4C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AC65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2AC72;
    goto L_1A2AC6E;
L_1A2AC6E:
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
L_1A2AC72:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & (uint32_t)0x1000u), &f);
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
    if (!f.zf) goto L_1A2ACB5;
    goto L_1A2AC8D;
L_1A2AC8D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A482D4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AC9Eu; SPILL(); f_1A24640(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2ACB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2ACB5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A2ACC1u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2ACD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2ACD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2ACFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2AD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A2AD28;
    goto L_1A2AD23;
L_1A2AD23:
    eax = (uint32_t)(TL32((uint32_t)(0x1A50804u)));
L_1A2AD28:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x20u)));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    M32((uint32_t)(esi + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    M32((uint32_t)(esi + 0x40u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A2AD54:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A2AD54;
    goto L_1A2AD5B;
L_1A2AD5B:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1A2AD68u; SPILL(); f_1A1ABC0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1A2AD79u; SPILL(); f_1A31040(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AD82u; SPILL(); f_1A24F80(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    MF32((uint32_t)(esi + 0x2Cu)) = (float)ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(ebp + 0x18u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F800000u), &f));
    (void)sub32(eax, (uint32_t)0x7F800000u, &f);
    if (!f.zf) goto L_1A2ADC7;
    goto L_1A2ADA2;
L_1A2ADA2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4955Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A2ADB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1A49518u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
L_1A2ADC7:
    esp -= 4; M32(esp) = 0x1A2ADCCu; SPILL(); f_1A35140(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x84200u), &f);
    if (!f.zf) goto L_1A2ADE0;
    goto L_1A2ADD9;
L_1A2ADD9:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1A2ADE0;
    goto L_1A2ADDD;
L_1A2ADDD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_1A2ADE0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A2ADF5;
    goto L_1A2ADEF;
L_1A2ADEF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A507B4u)));
L_1A2ADF5:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2AE10;
    goto L_1A2ADFF;
L_1A2ADFF:
    edx = (uint32_t)(TL32((uint32_t)(0x1A54840u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A54840u), (uint32_t)(esi));
    goto L_1A2AE17;
L_1A2AE10:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1A2AE17:
    (void)sub32(TL32((uint32_t)(0x1A54844u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A2AE29;
    goto L_1A2AE20;
L_1A2AE20:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AE29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2AE29:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_1A2AE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AE30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1A2AE30u: goto L_1A2AE30; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A2AE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2AE54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2AE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AE60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1A2AE60u: goto L_1A2AE60; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A2AE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2AE81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2AE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A2AE90;
L_1A2A7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A2AE90:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_1A2A7F0;
}

void f_1A2AEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A2AEA0;
L_1A2A850:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp += 4; SPILL(); return;
L_1A2AEA0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_1A2A850;
}

void f_1A2AEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2AEC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2AED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A4940Cu));
    if (f.zf) goto L_1A2AEEB;
    goto L_1A2AEE2;
L_1A2AEE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AEE8u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A2AEEB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2AF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AF00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A4940Cu));
    if (f.zf) goto L_1A2AF1B;
    goto L_1A2AF12;
L_1A2AF12:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AF18u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A2AF1B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2AF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AF30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1A49484u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A494CCu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1A494A8u));
    esp -= 4; M32(esp) = 0x1A2AF7Cu; SPILL(); f_1A2AD10(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A2AF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A494CCu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1A494A8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2AFBA;
    goto L_1A2AFAA;
L_1A2AFAA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AFB0u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1A2AFBA:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A4940Cu));
    if (f.zf) goto L_1A2AFCF;
    goto L_1A2AFC6;
L_1A2AFC6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2AFCCu; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A2AFCF:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2AFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2AFE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1A49484u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A494CCu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1A494A8u));
    esp -= 4; M32(esp) = 0x1A2B02Fu; SPILL(); f_1A2AD10(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A2B040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1A49484u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A494CCu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1A494A8u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x1A478DCu));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(esi + 0x38u)) = c->xmm[0].u[0];
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(esi + 0x40u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x2u));
    esp -= 4; M32(esp) = 0x1A2B09Du; SPILL(); f_1A1ABC0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1A2B0AEu; SPILL(); f_1A31040(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2B0B7u; SPILL(); f_1A24F80(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(esi + 0x2Cu)) = (float)ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7F800000u), &f));
    (void)sub32(ecx, (uint32_t)0x7F800000u, &f);
    if (!f.zf) goto L_1A2B0FF;
    goto L_1A2B0D6;
L_1A2B0D6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4955Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A2B0ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1A49518u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
L_1A2B0FF:
    esp -= 4; M32(esp) = 0x1A2B104u; SPILL(); f_1A35140(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1A507B4u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1A463ACu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x2u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A54840u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A54840u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(0x1A54844u)), ebx, &f);
    if (f.zf) goto L_1A2B140;
    goto L_1A2B137;
L_1A2B137:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2B140u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2B140:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A495C4u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1A4959Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A2B160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B160:
    esp += 8; SPILL(); return;
}

void f_1A2B170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B170:
    esp += 8; SPILL(); return;
}

void f_1A2B180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B180:
    esp += 8; SPILL(); return;
}

void f_1A2B190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B190:
    eax = (uint32_t)((uint32_t)0x1A463ACu);
    esp += 4; SPILL(); return;
}

void f_1A2B1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B1A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_1A2B1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A2B1B0;
L_1A2B190:
    eax = (uint32_t)((uint32_t)0x1A463ACu);
    esp += 4; SPILL(); return;
L_1A2B1B0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_1A2B190;
}

void f_1A2B1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A2B1C0;
L_1A2B1A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
L_1A2B1C0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_1A2B1A0;
}

void f_1A2B1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A494CCu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1A494A8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2B1FA;
    goto L_1A2B1EA;
L_1A2B1EA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2B1F0u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1A2B1FA:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A4940Cu));
    if (f.zf) goto L_1A2B20F;
    goto L_1A2B206;
L_1A2B206:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2B20Cu; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A2B20F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2B220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x101Cu);
    esp -= 4; M32(esp) = 0x1A2B22Du; SPILL(); f_1A315F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x20u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_1A2B27D;
    goto L_1A2B246;
L_1A2B246:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A2B25F;
    goto L_1A2B24C;
L_1A2B24C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A2B259u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A2B25F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2B26Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A2B277u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A2B27D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2B24C;
    goto L_1A2B284;
L_1A2B284:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2B28Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFEFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2B363;
    goto L_1A2B29F;
L_1A2B29F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    M32((uint32_t)(ebp + 0xFFFFEFF8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A2B2B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFE4u));
    esp -= 4; M32(esp) = 0x1A2B2BCu; SPILL(); f_1A26E20(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2B2D6;
    goto L_1A2B2C9;
L_1A2B2C9:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2B2D6u; SPILL(); f_1A024D0(c); RELOAD();
L_1A2B2D6:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2B300;
    goto L_1A2B2E8;
L_1A2B2E8:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2B2FDu; SPILL(); f_1A241A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A2B300:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1A2B315;
    goto L_1A2B309;
L_1A2B309:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2B315u; SPILL(); f_1A26E60(c); RELOAD();
L_1A2B315:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEFECu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1A2B34C;
    goto L_1A2B31E;
L_1A2B31E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2B342;
    goto L_1A2B328;
L_1A2B328:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2B338u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFEFE4u)) = (uint32_t)((uint32_t)0x0u);
L_1A2B342:
    M32((uint32_t)(ebp + 0xFFFFEFE8u)) = (uint32_t)((uint32_t)0x0u);
L_1A2B34C:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    M32((uint32_t)(ebp + 0xFFFFEFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFEFF8u)), &f));
    if (!f.zf) goto L_1A2B2B0;
    goto L_1A2B35B;
L_1A2B35B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A2B363:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A2B36Eu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A2B380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(0x1A548B4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A2B42F;
    goto L_1A2B390;
L_1A2B390:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(0x1A548B4u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2B42D;
    goto L_1A2B3A6;
L_1A2B3A6:
    eax = (uint32_t)(TL32((uint32_t)(0x1A548B8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A2B3B0:
    (void)sub32(TL32((uint32_t)(0x1A548ACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A2B3D7;
    goto L_1A2B3B9;
L_1A2B3B9:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A49640u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2B3C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A548ACu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A548A8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1A548B8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A2B3D7:
    (void)sub32(TL32((uint32_t)(0x1A548B0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A2B3F9;
    goto L_1A2B3E0;
L_1A2B3E0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4962Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A2B3ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A548B0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1A548B8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A2B3F9:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A2B427;
    goto L_1A2B3FD;
L_1A2B3FD:
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A49614u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2B408u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x1A548B8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2B427;
    goto L_1A2B414;
L_1A2B414:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2B41Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A548BCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1A548B8u)));
L_1A2B427:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1A2B3B0;
    goto L_1A2B42C;
L_1A2B42C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A2B42D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A2B42F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A2B470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1A2B480;
    goto L_1A2B479;
L_1A2B479:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A2B480:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xE1u, &f);
    if (!f.cf) goto L_1A2B479;
    goto L_1A2B48A;
L_1A2B48A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Du, &f);
    if (f.cf) goto L_1A2B4BF;
    goto L_1A2B49A;
L_1A2B49A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)0x6C16C16Du);
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A2B4B6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0xD3u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A2B4B6;
    goto L_1A2B4BC;
L_1A2B4BC:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edx));
L_1A2B4BF:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x9u, &f);
    if (f.cf) goto L_1A2B4E9;
    goto L_1A2B4CB;
L_1A2B4CB:
    edx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)0x38E38E39u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1A2B4E0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0xF7u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A2B4E0;
    goto L_1A2B4E6;
L_1A2B4E6:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_1A2B4E9:
    eax = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A2B500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2B500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x736u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    if (f.zf) goto L_1A2B572;
    goto L_1A2B569;
L_1A2B569:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x400u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1A2B572:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(logic32(0, &f));
L_1A2B584:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A2B71E;
    goto L_1A2B58C;
L_1A2B58C:
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1A2B584;
    goto L_1A2B5A2;
L_1A2B5A2:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1A2B7D1;
    goto L_1A2B5AF;
L_1A2B5AF:
L_1A2B5B0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2B5EF;
    goto L_1A2B5D4;
L_1A2B5D4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2B5E0;
L_1A2B5E0:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_1A2B5EF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_1A2B7F2;
    goto L_1A2B604;
L_1A2B604:
    ecx = (uint32_t)((uint32_t)0x800u);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xBu)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), M8((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(add32(edx, ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0xC00u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x7u, &f);
    edx = (uint32_t)((uint32_t)(edx + ecx + 0x1CD8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1A2B6D4;
    goto L_1A2B654;
L_1A2B654:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edx)));
L_1A2B661:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x100u), &f));
    ecx = (uint32_t)((uint32_t)(ebx + eax));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4 + 0x400u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2B69F;
    goto L_1A2B684;
L_1A2B684:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2B690;
L_1A2B690:
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_1A2B69F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1A2B727;
    goto L_1A2B6B0;
L_1A2B6B0:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A2B73F;
    goto L_1A2B6C9;
L_1A2B6C9:
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_1A2B76B;
    goto L_1A2B6D4;
L_1A2B6D4:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2B6F7;
    goto L_1A2B6DC;
L_1A2B6DC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2B6E8;
L_1A2B6E8:
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_1A2B6F7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1A2B74E;
    goto L_1A2B709;
L_1A2B709:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    TS32((uint32_t)(ebx + eax*4), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_1A2B760;
L_1A2B71E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A2B727:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A2B6C9;
    goto L_1A2B73F;
L_1A2B73F:
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_1A2B76B;
    goto L_1A2B746;
L_1A2B746:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_1A2B661;
L_1A2B74E:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(ebx + eax*4), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x1u));
L_1A2B760:
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1A2B6D4;
    goto L_1A2B76B;
L_1A2B76B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)((uint32_t)0x431BDE83u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x11u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x7A120u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (!f.zf) goto L_1A2B792;
    goto L_1A2B78F;
L_1A2B78F:
    { uint32_t t_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = 0x1A2B792u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2B792:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1A2B7A3;
    goto L_1A2B79A;
L_1A2B79A:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1A2B7AE;
L_1A2B7A3:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1A2B7ED;
    goto L_1A2B7A8;
L_1A2B7A8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_1A2B7AB:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_1A2B7AE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if (f.cf) goto L_1A2B5B0;
    goto L_1A2B7BA;
L_1A2B7BA:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2B7D1;
    goto L_1A2B7C2;
L_1A2B7C2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2B7CE;
L_1A2B7CE:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
L_1A2B7D1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A2B7ED:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    goto L_1A2B7AB;
L_1A2B7F2:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2B825;
    goto L_1A2B80A;
L_1A2B80A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2B816;
L_1A2B816:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_1A2B825:
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x300u)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_1A2B875;
    goto L_1A2B838;
L_1A2B838:
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    TS32((uint32_t)(eax + ecx*4 + 0x300u), (uint32_t)(ebx));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCC8u, &f));
    goto L_1A2BA9F;
L_1A2B875:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    TS32((uint32_t)(eax + ecx*4 + 0x300u), (uint32_t)(edx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2B8AA;
    goto L_1A2B88F;
L_1A2B88F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2B89B;
L_1A2B89B:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_1A2B8AA:
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x330u)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_1A2B99A;
    goto L_1A2B8C4;
L_1A2B8C4:
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0xFu));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    TS32((uint32_t)(eax + ecx*4 + 0x330u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2B911;
    goto L_1A2B8F2;
L_1A2B8F2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2B8FE;
L_1A2B8FE:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
L_1A2B911:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_1A2B985;
    goto L_1A2B91F;
L_1A2B91F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)0x800u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(ebx);
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    if (f.zf) goto L_1A2BE07;
    goto L_1A2B93C;
L_1A2B93C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0x9u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    TS8((uint32_t)(ecx + eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)((uint32_t)0x431BDE83u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x11u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x7A120u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (!f.zf) goto L_1A2B7AE;
    goto L_1A2B97D;
L_1A2B97D:
    { uint32_t t_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = 0x1A2B980u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A2B7AE;
L_1A2B985:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    goto L_1A2BA8B;
L_1A2B99A:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    TS32((uint32_t)(eax + ecx*4 + 0x330u), (uint32_t)(edx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2B9CF;
    goto L_1A2B9B4;
L_1A2B9B4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2B9C0;
L_1A2B9C0:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_1A2B9CF:
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x360u)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_1A2B9FF;
    goto L_1A2B9E2;
L_1A2B9E2:
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + ecx*4 + 0x360u), (uint32_t)(ebx));
    goto L_1A2BA82;
L_1A2B9FF:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    TS32((uint32_t)(eax + ecx*4 + 0x360u), (uint32_t)(edx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2BA34;
    goto L_1A2BA19;
L_1A2BA19:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2BA25;
L_1A2BA25:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_1A2BA34:
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x390u)));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_1A2BA61;
    goto L_1A2BA47;
L_1A2BA47:
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + ecx*4 + 0x390u), (uint32_t)(ebx));
    goto L_1A2BA7C;
L_1A2BA61:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + ecx*4 + 0x390u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
L_1A2BA7C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_1A2BA82:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2BA8B:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFDu), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xBu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14D0u, &f));
L_1A2BA9F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2BAC5;
    goto L_1A2BAAD;
L_1A2BAAD:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2BAB6;
L_1A2BAB6:
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
L_1A2BAC5:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1A2BB00;
    goto L_1A2BAD3;
L_1A2BAD3:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x3u);
    goto L_1A2BB8C;
L_1A2BB00:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2BB2D;
    goto L_1A2BB15;
L_1A2BB15:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2BB1E;
L_1A2BB1E:
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
L_1A2BB2D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1A2BB6A;
    goto L_1A2BB3C;
L_1A2BB3C:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0x208u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x3u);
    goto L_1A2BB8C;
L_1A2BB6A:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + 0x408u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x8u);
L_1A2BB8C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1u);
L_1A2BB97:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2BBBA;
    goto L_1A2BB9F;
L_1A2BB9F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2BBAB;
L_1A2BBAB:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_1A2BBBA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1A2BBDE;
    goto L_1A2BBC9;
L_1A2BBC9:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(edx));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    goto L_1A2BBF0;
L_1A2BBDE:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)(ebx + ebx + 0x1u));
L_1A2BBF0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    if (!f.zf) goto L_1A2BB97;
    goto L_1A2BBF5;
L_1A2BBF5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    if ((f.sf == f.of)) goto L_1A2BDA7;
    goto L_1A2BC13;
L_1A2BC13:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x7u, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1A2BC21;
    goto L_1A2BC1C;
L_1A2BC1C:
    ebx = (uint32_t)((uint32_t)0x3u);
L_1A2BC21:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(ebx + eax + 0x6C0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
    eax = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1A2BC40:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2BC63;
    goto L_1A2BC4B;
L_1A2BC4B:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2BC54;
L_1A2BC54:
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_1A2BC63:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1A2BC87;
    goto L_1A2BC72;
L_1A2BC72:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    TS32((uint32_t)(ebx + eax*4), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_1A2BC99;
L_1A2BC87:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    TS32((uint32_t)(ebx + eax*4), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x1u));
L_1A2BC99:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_1A2BC40;
    goto L_1A2BC9E;
L_1A2BC9E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1A2BD9B;
    goto L_1A2BCAA;
L_1A2BCAA:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xEu, &f);
    if ((f.sf == f.of)) goto L_1A2BCDA;
    goto L_1A2BCC2;
L_1A2BCC2:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(eax + edx*4 + 0xABCu));
    goto L_1A2BD2A;
L_1A2BCDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
L_1A2BCE0:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2BD00;
    goto L_1A2BCE8;
L_1A2BCE8:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2BCF1;
L_1A2BCF1:
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_1A2BD00:
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_1A2BD13;
    goto L_1A2BD0B;
L_1A2BD0B:
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_1A2BD13:
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1A2BCE0;
    goto L_1A2BD16;
L_1A2BD16:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xC88u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x4u);
L_1A2BD2A:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
L_1A2BD32:
    (void)sub32(esi, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2BD55;
    goto L_1A2BD3A;
L_1A2BD3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_1A2BE07;
    goto L_1A2BD46;
L_1A2BD46:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_1A2BD55:
    eax = (uint32_t)(TL32((uint32_t)(ebx + ecx*4)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_1A2BD79;
    goto L_1A2BD64;
L_1A2BD64:
    esi = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x800u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    goto L_1A2BD91;
L_1A2BD79:
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | eax), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0x1u));
L_1A2BD91:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_1A2BD32;
    goto L_1A2BD99;
L_1A2BD99:
    goto L_1A2BD9E;
L_1A2BD9B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1A2BD9E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (f.zf) goto L_1A2B7BA;
    goto L_1A2BDA7;
L_1A2BDA7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x2u, &f));
    (void)sub32(eax, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_1A2BE07;
    goto L_1A2BDB5;
L_1A2BDB5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A2BDC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + ebx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(ebx + edx), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)((uint32_t)0x431BDE83u);
    { uint64_t r_ = (uint64_t)eax * ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x11u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x7A120u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1A2BDEF;
    goto L_1A2BDE9;
L_1A2BDE9:
    { uint32_t t_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = 0x1A2BDECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_1A2BDEF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A2B7AE;
    goto L_1A2BDF9;
L_1A2BDF9:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if (!f.cf) goto L_1A2B7BA;
    goto L_1A2BE02;
L_1A2BE02:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_1A2BDC0;
L_1A2BE07:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A2BE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2BE20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A2BE5A;
    goto L_1A2BE30;
L_1A2BE30:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2BE52u; SPILL(); f_1A2B500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A2BE5A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M8((uint32_t)(ebp + 0x27u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x736u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    if (f.zf) goto L_1A2BEC3;
    goto L_1A2BEBA;
L_1A2BEBA:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x400u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1A2BEC3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(ecx + edx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    edx = (uint32_t)(logic32(0, &f));
L_1A2BED4:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A2C06C;
    goto L_1A2BEDC;
L_1A2BEDC:
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(add32(edx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1A2BED4;
    goto L_1A2BEF2;
L_1A2BEF2:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1A2C6DD;
    goto L_1A2BEFF;
L_1A2BEFF:
L_1A2BF00:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)(edx + edi*4));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2BF3E;
    goto L_1A2BF26;
L_1A2BF26:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2BF2F;
L_1A2BF2F:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2BF3E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_1A2C11B;
    goto L_1A2BF53;
L_1A2BF53:
    ecx = (uint32_t)((uint32_t)0x800u);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    edi = (uint32_t)(M8((uint32_t)(ebp + 0x27u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), M8((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(add32(edi, ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xC00u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x7u, &f);
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0x1CD8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_1A2C023;
    goto L_1A2BFA3;
L_1A2BFA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edi)));
L_1A2BFB0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x100u), &f));
    ecx = (uint32_t)((uint32_t)(ebx + edx));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4 + 0x400u));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2BFED;
    goto L_1A2BFD2;
L_1A2BFD2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2BFDE;
L_1A2BFDE:
    edi = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_1A2BFED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C075;
    goto L_1A2BFFE;
L_1A2BFFE:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A2C08D;
    goto L_1A2C017;
L_1A2C017:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_1A2C0BB;
    goto L_1A2C023;
L_1A2C023:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C045;
    goto L_1A2C02A;
L_1A2C02A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C036;
L_1A2C036:
    edi = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_1A2C045:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + edx*4)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C09D;
    goto L_1A2C057;
L_1A2C057:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    TS32((uint32_t)(ebx + edx*4), (uint32_t)(edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    goto L_1A2C0AF;
L_1A2C06C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A2C075:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(edx + edx + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A2C017;
    goto L_1A2C08D;
L_1A2C08D:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_1A2C0BB;
    goto L_1A2C095;
L_1A2C095:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_1A2BFB0;
L_1A2C09D:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(ebx + edx*4), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(edx + edx + 0x1u));
L_1A2C0AF:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1A2C023;
    goto L_1A2C0BB;
L_1A2C0BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(ecx + edi), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M8((uint32_t)(ebp + 0x27u)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1A2C0DC;
    goto L_1A2C0D3;
L_1A2C0D3:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1A2C0E7;
L_1A2C0DC:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1A2C116;
    goto L_1A2C0E1;
L_1A2C0E1:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
L_1A2C0E4:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_1A2C0E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if (f.cf) goto L_1A2BF00;
    goto L_1A2C0F3;
L_1A2C0F3:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C6DD;
    goto L_1A2C0FE;
L_1A2C0FE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.zf) goto L_1A2C6DA;
    goto L_1A2C10A;
L_1A2C10A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A2C116:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x6u, &f));
    goto L_1A2C0E4;
L_1A2C11B:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C146;
    goto L_1A2C132;
L_1A2C132:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C137;
L_1A2C137:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2C146:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x300u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C19D;
    goto L_1A2C15C;
L_1A2C15C:
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x300u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(edi + 0xCC8u));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    goto L_1A2C3A0;
L_1A2C19D:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx + ecx*4 + 0x300u), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C1D1;
    goto L_1A2C1B6;
L_1A2C1B6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C1C2;
L_1A2C1C2:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2C1D1:
    edi = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x330u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_1A2C299;
    goto L_1A2C1E8;
L_1A2C1E8:
    ebx = (uint32_t)((uint32_t)0x800u);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x330u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0xFu));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    eax = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(ebx + edi*4));
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C234;
    goto L_1A2C217;
L_1A2C217:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C223;
L_1A2C223:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
L_1A2C234:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C287;
    goto L_1A2C242;
L_1A2C242:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C25D;
L_1A2C25D:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(edx + edx + 0x9u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx)));
    TS8((uint32_t)(edi + edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    M8((uint32_t)(ebp + 0x27u)) = (uint8_t)(((uint8_t)ecx));
    goto L_1A2C0E7;
L_1A2C287:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    goto L_1A2C388;
L_1A2C299:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    TS32((uint32_t)(ebx + ecx*4 + 0x330u), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C2CD;
    goto L_1A2C2B2;
L_1A2C2B2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C2BE;
L_1A2C2BE:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2C2CD:
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x360u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C2FD;
    goto L_1A2C2E0;
L_1A2C2E0:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebx + ecx*4 + 0x360u), (uint32_t)(edi));
    goto L_1A2C37F;
L_1A2C2FD:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx + ecx*4 + 0x360u), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C331;
    goto L_1A2C316;
L_1A2C316:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C322;
L_1A2C322:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2C331:
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x390u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C35E;
    goto L_1A2C344;
L_1A2C344:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + ecx*4 + 0x390u), (uint32_t)(edi));
    goto L_1A2C379;
L_1A2C35E:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + ecx*4 + 0x390u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
L_1A2C379:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
L_1A2C37F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_1A2C388:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFDu), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xBu, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14D0u, &f));
L_1A2C3A0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C3C8;
    goto L_1A2C3AD;
L_1A2C3AD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C3B9;
L_1A2C3B9:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2C3C8:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C400;
    goto L_1A2C3D6;
L_1A2C3D6:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x3u);
    goto L_1A2C48B;
L_1A2C400:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C42F;
    goto L_1A2C414;
L_1A2C414:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C420;
L_1A2C420:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2C42F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C469;
    goto L_1A2C43E;
L_1A2C43E:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0x208u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x3u);
    goto L_1A2C48B;
L_1A2C469:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x408u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x8u);
L_1A2C48B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)0x1u);
L_1A2C496:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C4B8;
    goto L_1A2C4A0;
L_1A2C4A0:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C4A9;
L_1A2C4A9:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2C4B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C4DC;
    goto L_1A2C4C7;
L_1A2C4C7:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(edi));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    goto L_1A2C4EE;
L_1A2C4DC:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(edx));
    ebx = (uint32_t)((uint32_t)(ebx + ebx + 0x1u));
L_1A2C4EE:
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), edx, &f));
    if (!f.zf) goto L_1A2C496;
    goto L_1A2C4F8;
L_1A2C4F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    if ((f.sf == f.of)) goto L_1A2C69C;
    goto L_1A2C513;
L_1A2C513:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x7u, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1A2C521;
    goto L_1A2C51C;
L_1A2C51C:
    ebx = (uint32_t)((uint32_t)0x3u);
L_1A2C521:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(ebx + ecx + 0x6C0u));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x6u);
L_1A2C535:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C557;
    goto L_1A2C53C;
L_1A2C53C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C548;
L_1A2C548:
    edi = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_1A2C557:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + edx*4)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C57B;
    goto L_1A2C566;
L_1A2C566:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    TS32((uint32_t)(ebx + edx*4), (uint32_t)(edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    goto L_1A2C58D;
L_1A2C57B:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(ebx + edx*4), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(edx + edx + 0x1u));
L_1A2C58D:
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x24u)), &f));
    if (!f.zf) goto L_1A2C535;
    goto L_1A2C592;
L_1A2C592:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x40u, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1A2C68D;
    goto L_1A2C59E;
L_1A2C59E:
    edi = (uint32_t)(edx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    edi = (uint32_t)(dec32(edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0xEu, &f);
    if ((f.sf == f.of)) goto L_1A2C5CE;
    goto L_1A2C5B6;
L_1A2C5B6:
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)((uint32_t)(edx + edi*4 + 0xABCu));
    goto L_1A2C61D;
L_1A2C5CE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
L_1A2C5D4:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C5F3;
    goto L_1A2C5DB;
L_1A2C5DB:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C5E4;
L_1A2C5E4:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2C5F3:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_1A2C606;
    goto L_1A2C5FE;
L_1A2C5FE:
    esi = (uint32_t)(sub32(esi, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1A2C606:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A2C5D4;
    goto L_1A2C609;
L_1A2C609:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xC88u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)((uint32_t)0x4u);
L_1A2C61D:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
L_1A2C625:
    (void)sub32(eax, (uint32_t)0x1000000u, &f);
    if (!f.cf) goto L_1A2C647;
    goto L_1A2C62C;
L_1A2C62C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1A2C10A;
    goto L_1A2C638;
L_1A2C638:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_1A2C647:
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xBu, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1A2C66B;
    goto L_1A2C656;
L_1A2C656:
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)0x800u);
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(edi));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    goto L_1A2C683;
L_1A2C66B:
    eax = (uint32_t)(sub32(eax, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x5u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx + ecx*4), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) | edx), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0x1u));
L_1A2C683:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x24u)), &f));
    if (!f.zf) goto L_1A2C625;
    goto L_1A2C68B;
L_1A2C68B:
    goto L_1A2C690;
L_1A2C68D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_1A2C690:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (f.zf) goto L_1A2C0F3;
    goto L_1A2C699;
L_1A2C699:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1A2C69C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)sub32(edi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1A2C10A;
    goto L_1A2C6AD;
L_1A2C6AD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
L_1A2C6B5:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(ecx + edi), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    M8((uint32_t)(ebp + 0x27u)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1A2C0E7;
    goto L_1A2C6CC;
L_1A2C6CC:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if (!f.cf) goto L_1A2C0F3;
    goto L_1A2C6D5;
L_1A2C6D5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_1A2C6B5;
L_1A2C6DA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_1A2C6DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

