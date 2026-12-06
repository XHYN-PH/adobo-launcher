#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_48AD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48AD50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_48AD83;
    goto L_48AD5C;
L_48AD5C:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1340u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1344u))), &f));
    if (!f.zf) goto L_48AD83;
    goto L_48AD6F;
L_48AD6F:
    (void)sub32(TL32((uint32_t)(ecx + 0x133Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48AD83;
    goto L_48AD7D;
L_48AD7D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48AD83:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48AD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48AD90:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x133Cu));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_48ADAF;
    goto L_48AD9D;
L_48AD9D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(eax + 0x8u))), &f));
    if (!f.zf) goto L_48ADAF;
    goto L_48ADA5;
L_48ADA5:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_48ADBB;
    goto L_48ADAF;
L_48ADAF:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (f.cf) goto L_48AD9D;
    goto L_48ADB8;
L_48ADB8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_48ADBB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_48ADC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48ADC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(ebx + 0x133Cu));
L_48ADD8:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_48ADF2;
    goto L_48ADE0;
L_48ADE0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x8u))), &f));
    if (!f.zf) goto L_48ADF2;
    goto L_48ADE8;
L_48ADE8:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48AE13;
    goto L_48ADF2;
L_48ADF2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48ADFAu; SPILL(); f_48AA50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48AE13;
    goto L_48ADFE;
L_48ADFE:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.cf) goto L_48ADD8;
    goto L_48AE0A;
L_48AE0A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48AE13:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_48AE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48AE20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595A00u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AE53u; SPILL(); f_48A930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48AE6D;
    goto L_48AE57;
L_48AE57:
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
L_48AE6D:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48AE74u; SPILL(); f_48AD90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48AE9C;
    goto L_48AE78;
L_48AE78:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48AE82u; SPILL(); f_48AF10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48AE9C;
    goto L_48AE86;
L_48AE86:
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
L_48AE9C:
    ecx = (uint32_t)((uint32_t)(ebx + 0x12D0u));
    esp -= 4; M32(esp) = 0x48AEA7u; SPILL(); f_45E0C0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    edi = (uint32_t)(eax);
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AEBEu; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebx + 0x12D0u));
    esp -= 4; M32(esp) = 0x48AEF8u; SPILL(); f_45E190(c); RELOAD();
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

void f_48AF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48AF10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595A40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x12D0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AF50u; SPILL(); f_45DF70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esp);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AF6Cu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48AF9Bu; SPILL(); f_45E190(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B002;
    goto L_48AF9F;
L_48AF9F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if (!f.zf) goto L_48AFB8;
    goto L_48AFAE;
L_48AFAE:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48AFFE;
    goto L_48AFB8;
L_48AFB8:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48AFC7;
    goto L_48AFBD;
L_48AFBD:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_48AFC9;
L_48AFC7:
    edx = (uint32_t)(esi);
L_48AFC9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48AFDD;
    goto L_48AFD4;
L_48AFD4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48AFE3;
L_48AFDD:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
L_48AFE3:
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_48AFEB;
    goto L_48AFE7;
L_48AFE7:
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_48AFFE;
    goto L_48AFEB;
L_48AFEB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AFF7u; SPILL(); f_48D1B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48AFFE;
    goto L_48AFFB;
L_48AFFB:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_48AFFE:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48B004;
L_48B002:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48B004:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48B01C;
    goto L_48B011;
L_48B011:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B019u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48B01C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48B040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EBB8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B079u; SPILL(); f_48BF60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48B08F;
    goto L_48B07D;
L_48B07D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48B087u; SPILL(); f_48C0D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B155;
    goto L_48B08F;
L_48B08F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B09Au; SPILL(); f_48AF10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B155;
    goto L_48B0A2;
L_48B0A2:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x1468u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x48B0CDu; SPILL(); f_45E840(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x48B0D6u; SPILL(); f_45E760(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1468u));
    esp -= 4; M32(esp) = 0x48B0E5u; SPILL(); f_45E840(c); RELOAD();
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x1324u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x48B0F3u; SPILL(); f_4852E0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_48B104;
    goto L_48B0F9;
L_48B0F9:
    esp -= 4; M32(esp) = 0x48B0FEu; SPILL(); f_4EA180(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48B104;
    goto L_48B102;
L_48B102:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_48B104:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48B13F;
    goto L_48B112;
L_48B112:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B11Bu; SPILL(); f_440650(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B12Au; SPILL(); f_440730(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_48B13F:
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
L_48B155:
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

void f_48B170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595A70u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    edi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B1B0u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x12D0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x48B1E8u; SPILL(); f_45E190(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48B200;
    goto L_48B1EC;
L_48B1EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48B200:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48B207u; SPILL(); f_4852E0(c); RELOAD();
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

void f_48B220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595AA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_48B28B;
    goto L_48B254;
L_48B254:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)((uint32_t)(eax + esi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1340u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1344u))), &f));
    if (!f.zf) goto L_48B28B;
    goto L_48B268;
L_48B268:
    (void)sub32(TL32((uint32_t)(ecx + 0x133Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48B28B;
    goto L_48B276;
L_48B276:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48B28B:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x12D0u));
    esp -= 4; M32(esp) = 0x48B29Bu; SPILL(); f_45DF70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFE8u))), &f));
    if (!f.zf) goto L_48B2B5;
    goto L_48B2AA;
L_48B2AA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B2D6;
    goto L_48B2B5;
L_48B2B5:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B2C1u; SPILL(); f_48B170(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B2D6;
    goto L_48B2C5;
L_48B2C5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B2D2u; SPILL(); f_48B9E0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48B2D8;
L_48B2D6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48B2D8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48B2F0;
    goto L_48B2E5;
L_48B2E5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B2EDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48B2F0:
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

void f_48B310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2770u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebx + 0x2774u))), &f));
    if (!f.zf) goto L_48B3AB;
    goto L_48B32D;
L_48B32D:
    (void)sub32(TL32((uint32_t)(ebx + 0x276Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48B3AB;
    goto L_48B33B;
L_48B33B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_48B351;
    goto L_48B346;
L_48B346:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B3AB;
    goto L_48B351;
L_48B351:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48B3AB;
    goto L_48B357;
L_48B357:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48B35Fu; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48B3AB;
    goto L_48B363;
L_48B363:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x34u, &f));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48B373;
    goto L_48B36E;
L_48B36E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48B37A;
L_48B373:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48B37A;
    goto L_48B378;
L_48B378:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48B37A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6120u)); esp -= 4; M32(esp) = 0x48B381u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48B3AB;
    goto L_48B386;
L_48B386:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48B3AB;
    goto L_48B38A;
L_48B38A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x2758u));
    esp -= 4; M32(esp) = 0x48B396u; SPILL(); f_45BCA0(c); RELOAD();
    TS32((uint32_t)(ebx + 0x2778u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48B3AB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48B3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B3C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48B3F2u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_48B44C;
    goto L_48B3FB;
L_48B3FB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    if (f.zf) goto L_48B44C;
    goto L_48B400;
L_48B400:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48B44C;
    goto L_48B40A;
L_48B40A:
    { uint32_t v_ = M32((uint32_t)(esp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x48B460u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esp -= 4; M32(esp) = 0x48B42Du; SPILL(); f_431DB0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B43Du; SPILL(); f_479D60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B44C;
    goto L_48B441;
L_48B441:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_48B44C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_48B460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595AD0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48B4DB;
    goto L_48B48E;
L_48B48E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_48B4DB;
    goto L_48B49A;
L_48B49A:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48B4A3u; SPILL(); f_48D0A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48B4DB;
    goto L_48B4A7;
L_48B4A7:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48B4B2u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B4C3u; SPILL(); f_48B9E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48B4DB;
    goto L_48B4D0;
L_48B4D0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B4D8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48B4DB:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x48B4E3u; SPILL(); f_42A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_48B500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)sub32(TL32((uint32_t)(esi + 0x395Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48B5A4;
    goto L_48B51D;
L_48B51D:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x65D9E4u; esp -= 4; M32(esp) = v_; }
    M64((uint32_t)(esp + 0xCu)) = c->xmm[0].q[0];
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x48B531u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48B560;
    goto L_48B539;
L_48B539:
    { uint32_t v_ = 0x65D9E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x48B544u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x48B553u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
L_48B560:
    { uint32_t v_ = M32((uint32_t)(esp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x48B5B0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x38u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48B589u; SPILL(); f_431DB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B599u; SPILL(); f_479F60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B5A4;
    goto L_48B59D;
L_48B59D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48B5A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_48B5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595B42u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(ecx + 0x395Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48B700;
    goto L_48B5F2;
L_48B5F2:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48B700;
    goto L_48B5FC;
L_48B5FC:
    eax = (uint32_t)((uint32_t)(ecx + 0x3988u));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48B60Fu; SPILL(); f_426A90(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_48B700;
    goto L_48B61D;
L_48B61D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(esi);
L_48B630:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFA0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFA4u)));
    M32((uint32_t)(ebp + 0xFFFFFE84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B65Du; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)0x40u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x10Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE7Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B6BEu; SPILL(); f_492220(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48B6E9;
    goto L_48B6DB;
L_48B6DB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B6E6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48B6E9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x170u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFA0u));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_48B630;
    goto L_48B700;
L_48B700:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48B757;
    goto L_48B70E;
L_48B70E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE7Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B71Du; SPILL(); f_47CDD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B742u; SPILL(); f_47CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
L_48B757:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48B76Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_48B780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    if (!f.zf) goto L_48B7A6;
    goto L_48B79B;
L_48B79B:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B822;
    goto L_48B7A6;
L_48B7A6:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48B7E7;
    goto L_48B7AE;
L_48B7AE:
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3944u));
    esp -= 4; M32(esp) = 0x48B7D4u; SPILL(); f_4904E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3944u)), &f);
    if (!f.zf) goto L_48B811;
    goto L_48B7DF;
L_48B7DF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_48B81C;
    goto L_48B7E7;
L_48B7E7:
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3988u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x48B806u; SPILL(); f_4904E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3988u)), &f);
    if (f.zf) goto L_48B822;
    goto L_48B811;
L_48B811:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48B81C:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (!f.zf) goto L_48B7E7;
    goto L_48B822;
L_48B822:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48B830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48B84Au; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48B970;
    goto L_48B852;
L_48B852:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_48B91A;
    goto L_48B85E;
L_48B85E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48B915;
    goto L_48B86C;
L_48B86C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x42D460u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x20u));
    esp -= 4; M32(esp) = 0x48B88Au; SPILL(); f_431DB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48B89B;
    goto L_48B892;
L_48B892:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48B8A1;
L_48B89B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
L_48B8A1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    esp -= 4; M32(esp) = 0x48B8B1u; SPILL(); f_479DC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48B970;
    goto L_48B8B9;
L_48B8B9:
    ecx = (uint32_t)(edi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x48B8C2u; SPILL(); f_45FAA0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    if (f.zf) goto L_48B8F8;
    goto L_48B8D1;
L_48B8D1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3988u));
    esp -= 4; M32(esp) = 0x48B8E5u; SPILL(); f_492220(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48B90A;
    goto L_48B8EB;
L_48B8EB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48B8F8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3988u));
    esp -= 4; M32(esp) = 0x48B904u; SPILL(); f_490550(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), ((uint8_t)eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f));
L_48B90A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48B915:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48B970;
    goto L_48B91A;
L_48B91A:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    if (f.zf) goto L_48B954;
    goto L_48B930;
L_48B930:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3944u));
    esp -= 4; M32(esp) = 0x48B944u; SPILL(); f_492220(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48B94Bu; SPILL(); f_484CB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48B954:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3944u));
    esp -= 4; M32(esp) = 0x48B960u; SPILL(); f_490550(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48B967u; SPILL(); f_484CB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48B970:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48B980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x48B9B0u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_48B9CC;
    goto L_48B9B9;
L_48B9B9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    if (f.zf) goto L_48B9CC;
    goto L_48B9BE;
L_48B9BE:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48B9CC;
    goto L_48B9C3;
L_48B9C3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48B9CC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48B9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48B9E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595BCAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48BA25;
    goto L_48BA1C;
L_48BA1C:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48BA2B;
L_48BA25:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
L_48BA2B:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x48BA41u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if (f.zf) goto L_48BB98;
    goto L_48BA4D;
L_48BA4D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    if (f.zf) goto L_48BB98;
    goto L_48BA56;
L_48BA56:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x48BA63u; SPILL(); f_48BF60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48BA73;
    goto L_48BA67;
L_48BA67:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_48BA77;
    goto L_48BA6B;
L_48BA6B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48BA73u; SPILL(); f_48AE20(c); RELOAD();
L_48BA73:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_48BADD;
    goto L_48BA77;
L_48BA77:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48BA7Fu; SPILL(); f_48C040(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48BA8B;
    goto L_48BA83;
L_48BA83:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48BA8Bu; SPILL(); f_48C560(c); RELOAD();
L_48BA8B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48BA93u; SPILL(); f_48A930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48BAA0;
    goto L_48BA97;
L_48BA97:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48BAA0u; SPILL(); f_48B170(c); RELOAD();
L_48BAA0:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_48BADD;
    goto L_48BAA4;
L_48BAA4:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC8u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    ebx = (uint32_t)((uint32_t)0x2u);
    goto L_48BB15;
L_48BADD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    esp -= 4; M32(esp) = 0x48BAE6u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)((uint32_t)0x1u);
L_48BB15:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48BB22u; SPILL(); f_483B70(c); RELOAD();
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_48BB4F;
    goto L_48BB31;
L_48BB31:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48BB4F;
    goto L_48BB44;
L_48BB44:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BB4Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48BB4F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_48BB79;
    goto L_48BB5B;
L_48BB5B:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48BB79;
    goto L_48BB6E;
L_48BB6E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BB76u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48BB79:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48BB98;
    goto L_48BB7F;
L_48BB7F:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48BB98;
    goto L_48BB85;
L_48BB85:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48BB8Du; SPILL(); f_48BF60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48BB98;
    goto L_48BB91;
L_48BB91:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48BB98u; SPILL(); f_484290(c); RELOAD();
L_48BB98:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48BB9Fu; SPILL(); f_484CB0(c); RELOAD();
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

void f_48BBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48BBC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595C19u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48BC08;
    goto L_48BBFF;
L_48BBFF:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48BC0E;
L_48BC08:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
L_48BC0E:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x48BC24u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if (f.zf) goto L_48BCC9;
    goto L_48BC30;
L_48BC30:
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48BCC9;
    goto L_48BC3B;
L_48BC3B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48BCD0;
    goto L_48BC45;
L_48BC45:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BC50u; SPILL(); f_48BF60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48BC5F;
    goto L_48BC54;
L_48BC54:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BC5Fu; SPILL(); f_48AF10(c); RELOAD();
L_48BC5F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x48BC68u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x48BC9Cu; SPILL(); f_483B70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48BCC9;
    goto L_48BCBE;
L_48BCBE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BCC6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48BCC9:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48BCD0u; SPILL(); f_484CB0(c); RELOAD();
L_48BCD0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48BCF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48BCF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EB88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ecx + 0x1468u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x48BD43u; SPILL(); f_45E840(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_48BD6F;
    goto L_48BD4D;
L_48BD4D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
L_48BD50:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_48BD5A;
    goto L_48BD54;
L_48BD54:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48BD68;
    goto L_48BD5A;
L_48BD5A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48BD64u; SPILL(); f_45BC20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48BDC0;
    goto L_48BD68;
L_48BD68:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_48BD50;
    goto L_48BD6F;
L_48BD6F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48BD71:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48BDAA;
    goto L_48BD7F;
L_48BD7F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BD86u; SPILL(); f_440650(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BD95u; SPILL(); f_440730(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
L_48BDAA:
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
L_48BDC0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48BD71;
}

void f_48BDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48BDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595A70u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BE10u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x12D0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x48BE42u; SPILL(); f_45DE00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_48BE5D;
    goto L_48BE46;
L_48BE46:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48BE5D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48BE65u; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48BE7D;
    goto L_48BE69;
L_48BE69:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48BE7D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    esp -= 4; M32(esp) = 0x48BE88u; SPILL(); f_436A30(c); RELOAD();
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

void f_48BEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48BEA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595C48u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BEDAu; SPILL(); f_48D0A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_48BEF3;
    goto L_48BEE0;
L_48BEE0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48BEF3:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BF03u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(edi + 0x12D0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x48BF1Cu; SPILL(); f_45DE00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_48BF36;
    goto L_48BF20;
L_48BF20:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48BF36:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    esp -= 4; M32(esp) = 0x48BF41u; SPILL(); f_436A30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48BF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48BF60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595A00u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48BFA0u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x12D0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x48BFD2u; SPILL(); f_45DE00(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_48BFF3;
    goto L_48BFD8;
L_48BFD8:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48BFF3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48BFFBu; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48C015;
    goto L_48BFFF;
L_48BFFF:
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
L_48C015:
    (void)sub32(TL32((uint32_t)(eax + 0xB8u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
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

void f_48C040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48C040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595A00u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    edi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C080u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x12D0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x48C0B2u; SPILL(); f_45DE00(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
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

void f_48C0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48C0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595CB0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(edi + 0x1480u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x48C125u; SPILL(); f_45E500(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C13Bu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebx + 0x14u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(edi + 0x12D0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48C173u; SPILL(); f_45DE00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_48C1BB;
    goto L_48C177;
L_48C177:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_48C261;
    goto L_48C185;
L_48C185:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_48C198;
    goto L_48C18D;
L_48C18D:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48C1A4;
    goto L_48C198;
L_48C198:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48C1A0u; SPILL(); f_45BC20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48C1B0;
    goto L_48C1A4;
L_48C1A4:
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_48C185;
    goto L_48C1AB;
L_48C1AB:
    goto L_48C261;
L_48C1B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(esi + 0x20u), (uint8_t)(((uint8_t)eax)));
    goto L_48C261;
L_48C1BB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    M8((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint8_t)((uint8_t)0xFFu);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_48C217;
    goto L_48C1EF;
L_48C1EF:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48C1F9u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48C206;
    goto L_48C201;
L_48C201:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_48C20D;
L_48C206:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48C20D;
    goto L_48C20B;
L_48C20B:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
L_48C20D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x48C217u; SPILL(); f_426220(c); RELOAD();
L_48C217:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    M8((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C23Fu; SPILL(); f_45E3F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C25E;
    goto L_48C253;
L_48C253:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C25Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48C25E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_48C261:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1B0u));
    esp -= 4; M32(esp) = 0x48C273u; SPILL(); f_45E500(c); RELOAD();
    TS8((uint32_t)(esi + 0x54u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_48C2C4;
    goto L_48C285;
L_48C285:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48C28Fu; SPILL(); f_45EF20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C2AFu; SPILL(); f_45EC50(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
L_48C2C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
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

void f_48C2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48C2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595D20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C315u; SPILL(); f_48D0A0(c); RELOAD();
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48C545;
    goto L_48C320;
L_48C320:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C32Bu; SPILL(); f_48C040(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48C545;
    goto L_48C333;
L_48C333:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(edi + 0x1480u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x48C35Eu; SPILL(); f_45E500(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_48C393;
    goto L_48C368;
L_48C368:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_48C37B;
    goto L_48C370;
L_48C370:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48C38B;
    goto L_48C37B;
L_48C37B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48C383u; SPILL(); f_45BC20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48C49F;
    goto L_48C38B;
L_48C38B:
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.zf) goto L_48C368;
    goto L_48C393;
L_48C393:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48C39Bu; SPILL(); f_48A930(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48C4DF;
    goto L_48C3A5;
L_48C3A5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48C3B3u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C3C1u; SPILL(); f_48C0D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C3E1;
    goto L_48C3D3;
L_48C3D3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C3DBu; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48C3E1:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48C4DF;
    goto L_48C3E9;
L_48C3E9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C3F4u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C401u; SPILL(); f_48AF10(c); RELOAD();
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C41C;
    goto L_48C40E;
L_48C40E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C416u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48C41C:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48C4DF;
    goto L_48C424;
L_48C424:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)((uint32_t)(edi + 0x1468u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x48C44Cu; SPILL(); f_45E840(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C457u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C464u; SPILL(); f_47BEF0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C479;
    goto L_48C46E;
L_48C46E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C476u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48C479:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1468u));
    esp -= 4; M32(esp) = 0x48C488u; SPILL(); f_45E840(c); RELOAD();
    TS8((uint32_t)(edi + 0x1324u), (uint8_t)((uint8_t)0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x48C49Bu; SPILL(); f_440450(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48C4E1;
L_48C49F:
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48C393;
    goto L_48C4AB;
L_48C4AB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48C4B9u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C4C6u; SPILL(); f_48C0D0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C4E1;
    goto L_48C4D2;
L_48C4D2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C4DAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_48C4E1;
L_48C4DF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48C4E1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48C52F;
    goto L_48C4EF;
L_48C4EF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48C4FAu; SPILL(); f_45EF20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C51Au; SPILL(); f_45EC50(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_48C52F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_48C545:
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
}

void f_48C560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48C560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595D48u; esp -= 4; M32(esp) = v_; }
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
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1480u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x48C5BBu; SPILL(); f_45E500(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_48C659;
    goto L_48C5CB;
L_48C5CB:
L_48C5D0:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (!f.zf) goto L_48C5E7;
    goto L_48C5DC;
L_48C5DC:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_48C636;
    goto L_48C5E7;
L_48C5E7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    if (!f.zf) goto L_48C602;
    goto L_48C5F7;
L_48C5F7:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_48C636;
    goto L_48C602;
L_48C602:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48C614;
    goto L_48C60A;
L_48C60A:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xBE400000u), &f));
    goto L_48C616;
L_48C614:
    edi = (uint32_t)(ebx);
L_48C616:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48C62B;
    goto L_48C621;
L_48C621:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xBE400000u), &f));
    goto L_48C62E;
L_48C62B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_48C62E:
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_48C636;
    goto L_48C632;
L_48C632:
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_48C642;
    goto L_48C636;
L_48C636:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_48C5D0;
    goto L_48C640;
L_48C640:
    goto L_48C656;
L_48C642:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x48C64Fu; SPILL(); f_490810(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x1u);
L_48C656:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_48C659:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1480u));
    esp -= 4; M32(esp) = 0x48C66Bu; SPILL(); f_45E500(c); RELOAD();
    TS8((uint32_t)(edi + 0x1324u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48C6BC;
    goto L_48C67D;
L_48C67D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48C687u; SPILL(); f_45EF20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C6A7u; SPILL(); f_45EC50(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
L_48C6BC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF3u)));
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

void f_48C6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48C6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595D91u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esp -= 4; M32(esp) = 0x48C719u; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48C73D;
    goto L_48C71D;
L_48C71D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48C728u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48C73D;
    goto L_48C739;
L_48C739:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_48C73F;
L_48C73D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48C73F:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_48C76F;
    goto L_48C74E;
L_48C74E:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C76F;
    goto L_48C761;
L_48C761:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C769u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48C76F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48C790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48C790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595E26u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x98u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48C7D8;
    goto L_48C7CF;
L_48C7CF:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48C7DE;
L_48C7D8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
L_48C7DE:
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x48C7F4u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if (f.zf) goto L_48C98B;
    goto L_48C800;
L_48C800:
    esi = (uint32_t)((uint32_t)(eax + 0x10u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48C98B;
    goto L_48C80B;
L_48C80B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esi + 0xD0u));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x44u)), &f);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x34u));
    if ((f.sf == f.of)) goto L_48C824;
    goto L_48C81F;
L_48C81F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48C82B;
L_48C824:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48C82B;
    goto L_48C829;
L_48C829:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48C82B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x48C834u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48C849u; SPILL(); f_482BC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48C958;
    goto L_48C858;
L_48C858:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_48C865;
    goto L_48C860;
L_48C860:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_48C86F;
L_48C865:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u))); }
L_48C86F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6120u)); esp -= 4; M32(esp) = 0x48C876u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48C958;
    goto L_48C87F;
L_48C87F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48C958;
    goto L_48C887;
L_48C887:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x48C8A0u; SPILL(); f_434840(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x43F910u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    esp -= 4; M32(esp) = 0x48C8CEu; SPILL(); f_431DB0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C8E9u; SPILL(); f_435400(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)((uint32_t)(ebx + 0x277Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    M8((uint32_t)(ebp + 0xFFFFFF90u)) = (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    esp -= 4; M32(esp) = 0x48C913u; SPILL(); f_4331C0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    esp -= 4; M32(esp) = 0x48C921u; SPILL(); f_433020(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C93C;
    goto L_48C92E;
L_48C92E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C939u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48C93C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C954;
    goto L_48C949;
L_48C949:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C951u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48C954:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_48C98D;
L_48C958:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C973;
    goto L_48C965;
L_48C965:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C970u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48C973:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48C98B;
    goto L_48C980;
L_48C980:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48C988u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48C98B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48C98D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48C9A5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48C9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48C9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595E90u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(eax + 0x395Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48CABC;
    goto L_48C9F7;
L_48C9F7:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48CABC;
    goto L_48CA01;
L_48CA01:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_48CAB5;
    goto L_48CA0F;
L_48CA0F:
    ebx = (uint32_t)((uint32_t)(eax + 0x3968u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
L_48CA18:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CA35u; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CA4Bu; SPILL(); f_492430(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_48CA85;
    goto L_48CA5B;
L_48CA5B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48CA65u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_48CA72;
    goto L_48CA6D;
L_48CA6D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_48CA7C;
L_48CA72:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u))); }
L_48CA7C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48CA85u; SPILL(); f_426220(c); RELOAD();
L_48CA85:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48CAA4;
    goto L_48CA99;
L_48CA99:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CAA1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48CAA4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_48CA18;
    goto L_48CAB2;
L_48CAB2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
L_48CAB5:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48CABCu; SPILL(); f_42A1D0(c); RELOAD();
L_48CABC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48CB0B;
    goto L_48CACA;
L_48CACA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CAD3u; SPILL(); f_47CD50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CAF6u; SPILL(); f_47CB60(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
L_48CB0B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48CB23u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_48CB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48CB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595EE9u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x3968u));
    esp -= 4; M32(esp) = 0x48CB76u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x396Cu)), &f);
    if (f.zf) goto L_48CB8F;
    goto L_48CB84;
L_48CB84:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CB8Du; SPILL(); f_42CBC0(c); RELOAD();
    goto L_48CB99;
L_48CB8F:
    { uint32_t v_ = 0x5C81A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CB99u; SPILL(); f_42EE80(c); RELOAD();
L_48CB99:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_48CBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48CBC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595F5Bu; esp -= 4; M32(esp) = v_; }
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
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax + 0x395Cu)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(eax + 0x3965u), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_48CDEC;
    goto L_48CC01;
L_48CC01:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_48CC6D;
    goto L_48CC1D;
L_48CC1D:
L_48CC20:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    (void)sub32(eax, (uint32_t)0x3E8u, &f);
    if (!f.cf) goto L_48CC68;
    goto L_48CC2C;
L_48CC2C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (!f.zf) goto L_48CC43;
    goto L_48CC38;
L_48CC38:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48CC5E;
    goto L_48CC43;
L_48CC43:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_48CC5E;
    goto L_48CC49;
L_48CC49:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x48CC5Bu; SPILL(); f_490930(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
L_48CC5E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_48CC20;
    goto L_48CC68;
L_48CC68:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_48CC6F;
L_48CC6D:
    edi = (uint32_t)(logic32(0, &f));
L_48CC6F:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x48CCCEu; SPILL(); f_490A40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x48CE10u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x395Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CCF5u; SPILL(); f_431DB0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esp);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CD0Bu; SPILL(); f_477F80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x48CD1Bu; SPILL(); f_477EC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC1u)));
    TS8((uint32_t)(esi + 0x25u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC2u)));
    TS8((uint32_t)(esi + 0x26u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFC3u)));
    TS8((uint32_t)(esi + 0x27u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x395Cu)));
    esp -= 4; M32(esp) = 0x48CD68u; SPILL(); f_479E20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(!f.zf);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    esp -= 4; M32(esp) = 0x48CD7Au; SPILL(); f_437520(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48CDA9;
    goto L_48CD85;
L_48CD85:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CD94u; SPILL(); f_43EDF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
L_48CDA9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_48CDD5;
    goto L_48CDB4;
L_48CDB4:
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x3u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CDC0u; SPILL(); f_43EDF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
L_48CDD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48CDEC:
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
}

void f_48CE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48CE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595FB8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48D02F;
    goto L_48CE4E;
L_48CE4E:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub8(TL8((uint32_t)(esi + 0x3966u)), ((uint8_t)ebx), &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if (f.zf) goto L_48CEA7;
    goto L_48CE6A;
L_48CE6A:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    if (f.zf) goto L_48CEA7;
    goto L_48CE84;
L_48CE84:
    (void)sub32(eax, (uint32_t)0x1FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_48CE95;
    goto L_48CE8B;
L_48CE8B:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CE95u; SPILL(); f_5658FD(c); RELOAD();
L_48CE95:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x48CE9Eu; SPILL(); f_43ED30(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_48CEA7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_48CF95;
    goto L_48CEB2;
L_48CEB2:
    edi = (uint32_t)((uint32_t)(eax + 0x60u));
L_48CEC0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFA0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0xFFFFFFA4u))), &f));
    if (f.zf) goto L_48CF7E;
    goto L_48CECC;
L_48CECC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub8(TL8((uint32_t)(ebx + 0x3966u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48CEE8;
    goto L_48CED8;
L_48CED8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x4u))), &f));
    if (f.zf) goto L_48CEE8;
    goto L_48CEDF;
L_48CEDF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x48CEE8u; SPILL(); f_490930(c); RELOAD();
L_48CEE8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFA0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFA4u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x48CF30u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if (f.zf) goto L_48CF7A;
    goto L_48CF38;
L_48CF38:
    edx = (uint32_t)((uint32_t)(eax + 0x10u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48CF7A;
    goto L_48CF3F;
L_48CF3F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_48CF5E;
    goto L_48CF48;
L_48CF48:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_48CF57;
    goto L_48CF4D;
L_48CF4D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_48CF63;
    goto L_48CF52;
L_48CF52:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_48CF63;
L_48CF57:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_48CF63;
L_48CF5E:
    ecx = (uint32_t)((uint32_t)0x3u);
L_48CF63:
    TS32((uint32_t)(edx + 0xC0u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edx + 0xC8u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0xCCu), (uint32_t)(ecx));
L_48CF7A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
L_48CF7E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x170u, &f));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFA0u));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_48CEC0;
    goto L_48CF8F;
L_48CF8F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_48CF95:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub8(TL8((uint32_t)(esi + 0x3966u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48D006;
    goto L_48CFA1;
L_48CFA1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48D006;
    goto L_48CFAB;
L_48CFAB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x48C9B0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CFC9u; SPILL(); f_431DB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CFD8u; SPILL(); f_47A150(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48D006;
    goto L_48CFDC;
L_48CFDC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_48D036;
    goto L_48CFE3;
L_48CFE3:
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x3u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48CFEFu; SPILL(); f_43EDF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_48D036;
L_48D006:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_48D02F;
    goto L_48D00E;
L_48D00E:
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x3u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D01Au; SPILL(); f_43EDF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
L_48D02F:
    TS8((uint32_t)(esi + 0x3965u), (uint8_t)((uint8_t)0x1u));
L_48D036:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48D08A;
    goto L_48D044;
L_48D044:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D050u; SPILL(); f_47CDD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)0xB21642C9u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D075u; SPILL(); f_47CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
L_48D08A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_48D0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D0A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x48D0CCu; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_48D0DF;
    goto L_48D0D5;
L_48D0D5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48D0DF:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48D0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D0F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48D110;
    goto L_48D107;
L_48D107:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48D116;
L_48D110:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
L_48D116:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D130u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_48D143;
    goto L_48D139;
L_48D139:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48D143:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48D150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D19F;
    goto L_48D160;
L_48D160:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48D171;
    goto L_48D168;
L_48D168:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48D177;
L_48D171:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
L_48D177:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D18Du; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_48D19F;
    goto L_48D195;
L_48D195:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48D19F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48D1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48D1CD;
    goto L_48D1C4;
L_48D1C4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48D1D3;
L_48D1CD:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
L_48D1D3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D1E9u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_48D1FB;
    goto L_48D1F1;
L_48D1F1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48D1FB:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48D210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_48D255;
    goto L_48D220;
L_48D220:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1Cu));
L_48D226:
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48D237;
    goto L_48D22D;
L_48D22D:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xBE400000u), &f));
    goto L_48D23D;
L_48D237:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
L_48D23D:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    if (!f.zf) goto L_48D246;
    goto L_48D242;
L_48D242:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_48D257;
    goto L_48D246;
L_48D246:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1090u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1090u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_48D226;
    goto L_48D255;
L_48D255:
    eax = (uint32_t)(logic32(0, &f));
L_48D257:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48D260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3940u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D300;
    goto L_48D271;
L_48D271:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48D300;
    goto L_48D27B;
L_48D27B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, (uint32_t)0x4Du, &f);
    if (!f.zf) goto L_48D29A;
    goto L_48D284;
L_48D284:
    edx = (uint32_t)((uint32_t)(ecx + 0x28B0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48D29A;
    goto L_48D28E;
L_48D28E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48D29A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x11A0u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x3Cu)), &f);
    if (f.zf) goto L_48D2F8;
    goto L_48D2A6;
L_48D2A6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48D2F8;
    goto L_48D2AA;
L_48D2AA:
    (void)sub32(edi, (uint32_t)0x21u, &f);
    if (f.cf) goto L_48D2EB;
    goto L_48D2AF;
L_48D2AF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edx + 0x1Cu))), &f));
    if (!f.zf) goto L_48D2C9;
    goto L_48D2BA;
L_48D2BA:
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48D2C9;
    goto L_48D2C5;
L_48D2C5:
    eax = (uint32_t)(logic32(0, &f));
    goto L_48D2DA;
L_48D2C9:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D2CFu; SPILL(); f_48A930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D2DA;
    goto L_48D2D3;
L_48D2D3:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFE0u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_48D2EB;
    goto L_48D2DA;
L_48D2DA:
    (void)sub32(edi, (uint32_t)0x21u, &f);
    if (!f.zf) goto L_48D2F8;
    goto L_48D2DF;
L_48D2DF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48D2F8;
    goto L_48D2E3;
L_48D2E3:
    (void)sub32(TL32((uint32_t)(esi + 0xD4u)), eax, &f);
    if (!f.zf) goto L_48D2F8;
    goto L_48D2EB;
L_48D2EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48D2F8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48D300:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48D310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48D346;
    goto L_48D31A;
L_48D31A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48D346;
    goto L_48D321;
L_48D321:
    (void)sub32(edx, (uint32_t)0x28u, &f);
    if ((f.sf == f.of)) goto L_48D346;
    goto L_48D326;
L_48D326:
    eax = (uint32_t)((uint32_t)(ecx + 0x28u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D346;
    goto L_48D32D;
L_48D32D:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x64u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), edx, &f);
    if (f.zf) { ecx = (uint32_t)(edx); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_48D348;
    goto L_48D346;
L_48D346:
    eax = (uint32_t)(logic32(0, &f));
L_48D348:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48D350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax + 0x394Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48D711;
    goto L_48D368;
L_48D368:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3940u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D37C;
    goto L_48D372;
L_48D372:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48D37C;
    goto L_48D378;
L_48D378:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48D37E;
L_48D37C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48D37E:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D38F;
    goto L_48D385;
L_48D385:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x8u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_48D393;
    goto L_48D38F;
L_48D38F:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
L_48D393:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_48D3AB;
    goto L_48D3A9;
L_48D3A9:
    ebx = (uint32_t)(eax);
L_48D3AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_48D4B4;
    goto L_48D3BA;
L_48D3BA:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFF9Au, &f));
    (void)sub16(((uint16_t)ebx), (uint16_t)0x3u, &f);
    if (!f.zf) goto L_48D3CB;
    goto L_48D3C6;
L_48D3C6:
    ebx = (uint32_t)((uint32_t)(esi + 0x4u));
    goto L_48D3D7;
L_48D3CB:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x4u, &f);
    eax = (uint32_t)((uint32_t)0x3u);
    if (f.zf) { ebx = (uint32_t)(eax); }
L_48D3D7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48D3DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D432;
    goto L_48D3E2;
L_48D3E2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48D3EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48D3F2u; SPILL(); f_517A70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48D3FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48D402u; SPILL(); f_517A70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48D40Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48D412u; SPILL(); f_517A70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48D41Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48D422u; SPILL(); f_517A70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48D42Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48D432u; SPILL(); f_517A70(c); RELOAD();
L_48D432:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48D43Du; SPILL(); f_48FEB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48D452;
    goto L_48D44A;
L_48D44A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    goto L_48D454;
L_48D452:
    ecx = (uint32_t)(logic32(0, &f));
L_48D454:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48D4A8;
    goto L_48D458;
L_48D458:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x48D45Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_48D4A8;
    goto L_48D462;
L_48D462:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = 0x5C81B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48D478u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    edx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48D4A8;
    goto L_48D48B;
L_48D48B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48D493u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D4A8;
    goto L_48D497;
L_48D497:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x48D4A2u; SPILL(); f_51D020(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x64u, &f));
L_48D4A8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_48D4D5;
    goto L_48D4AF;
L_48D4AF:
    goto L_48D641;
L_48D4B4:
    (void)sub32(eax, (uint32_t)0x25u, &f);
    if (!f.zf) goto L_48D4C8;
    goto L_48D4B9;
L_48D4B9:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFF9Cu, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_48D4D5;
    goto L_48D4C3;
L_48D4C3:
    goto L_48D645;
L_48D4C8:
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if (!f.zf) goto L_48D4D5;
    goto L_48D4CD;
L_48D4CD:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_48D645;
    goto L_48D4D5;
L_48D4D5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = 0x5C8198u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48D4F0u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5C8198u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48D501u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_48D50E;
    goto L_48D509;
L_48D509:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_48D524;
L_48D50E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5C8198u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D51Eu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_48D524:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48D52Bu; SPILL(); f_48FE10(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D63E;
    goto L_48D536;
L_48D536:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x48D542u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D63E;
    goto L_48D54A;
L_48D54A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x48D555u; SPILL(); f_51D020(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48D562u; SPILL(); f_48FC70(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_48D582;
    goto L_48D56E;
L_48D56E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_48D582;
    goto L_48D572;
L_48D572:
    (void)sub16(((uint16_t)eax), (uint16_t)0x4Eu, &f);
    if (!f.zf) goto L_48D582;
    goto L_48D578;
L_48D578:
    esi = (uint32_t)((uint32_t)0x4Du);
    goto L_48D669;
L_48D582:
    edx = (uint32_t)((uint32_t)0xC8u);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_48D596;
    goto L_48D58C;
L_48D58C:
    (void)sub16(((uint16_t)eax), (uint16_t)0x64u, &f);
    if (!f.zf) goto L_48D641;
    goto L_48D596;
L_48D596:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_48D5A7;
    goto L_48D59E;
L_48D59E:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48D70E;
    goto L_48D5A7;
L_48D5A7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = 0x5C6F54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48D5BDu; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48D5CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D5EF;
    goto L_48D5D2;
L_48D5D2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x48D5DDu; SPILL(); f_51D020(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_48D636;
    goto L_48D5E5;
L_48D5E5:
    ecx = (uint32_t)(inc32(ecx, &f));
    esp -= 4; M32(esp) = 0x48D5EBu; SPILL(); f_48FC70(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_48D63E;
L_48D5EF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = 0x5C81A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48D605u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48D616u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D63E;
    goto L_48D61A;
L_48D61A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x48D625u; SPILL(); f_51D020(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_48D636;
    goto L_48D62D;
L_48D62D:
    esp -= 4; M32(esp) = 0x48D632u; SPILL(); f_48FC70(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_48D63E;
L_48D636:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x26u, &f);
    if (!f.zf) goto L_48D63E;
    goto L_48D63C;
L_48D63C:
    esi = (uint32_t)(ecx);
L_48D63E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_48D641:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_48D669;
    goto L_48D645;
L_48D645:
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub16(((uint16_t)ebx), (uint16_t)0x3u, &f);
    if (!f.zf) goto L_48D656;
    goto L_48D64F;
L_48D64F:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_48D662;
L_48D656:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x4u, &f);
    edx = (uint32_t)((uint32_t)0x2u);
    if (f.zf) { eax = (uint32_t)(edx); }
L_48D662:
    (void)sub32(eax, (uint32_t)0x49u, &f);
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
L_48D669:
    (void)sub32(esi, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_48D67A;
    goto L_48D66E;
L_48D66E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi*4 + 0x11A8u)));
    goto L_48D67C;
L_48D67A:
    ebx = (uint32_t)(logic32(0, &f));
L_48D67C:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_48D735;
    goto L_48D687;
L_48D687:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_48D7D6;
    goto L_48D693;
L_48D693:
    (void)sub32(esi, (uint32_t)0x21u, &f);
    if (!f.cf) goto L_48D717;
    goto L_48D698;
L_48D698:
    (void)sub32(TL32((uint32_t)(0x791284u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48D717;
    goto L_48D6A1;
L_48D6A1:
    esp -= 4; M32(esp) = 0x48D6A6u; SPILL(); f_482C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D717;
    goto L_48D6AA;
L_48D6AA:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x48D6B5u; SPILL(); f_482C50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D700;
    goto L_48D6B9;
L_48D6B9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_48D700;
    goto L_48D6BD;
L_48D6BD:
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0x48D6C5u; SPILL(); f_45FB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D700;
    goto L_48D6C9;
L_48D6C9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D6D2u; SPILL(); f_48E7E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48D700;
    goto L_48D6D6;
L_48D6D6:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48D6DDu; SPILL(); f_4900B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_48D700;
    goto L_48D6E1;
L_48D6E1:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D6EDu; SPILL(); f_4F0AE0(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48D6FE;
    goto L_48D6F3;
L_48D6F3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48D6FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48D700;
    goto L_48D6FE;
L_48D6FE:
    ebx = (uint32_t)(logic32(0, &f));
L_48D700:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D70Eu; SPILL(); f_48D8D0(c); RELOAD();
L_48D70E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_48D711:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48D717:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_48D700;
    goto L_48D71B;
L_48D71B:
    esp -= 4; M32(esp) = 0x48D720u; SPILL(); f_48FBD0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D700;
    goto L_48D724;
L_48D724:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D72Fu; SPILL(); f_48D810(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48D70E;
    goto L_48D733;
L_48D733:
    goto L_48D700;
L_48D735:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = 0x5C81D4u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48D74Du; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5C81D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48D75Du; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_48D76C;
    goto L_48D765;
L_48D765:
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_48D781;
L_48D76C:
    { uint32_t v_ = 0x5C81D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48D77Bu; SPILL(); f_4FD670(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_48D781:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48D788u; SPILL(); f_48FE10(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D7C1;
    goto L_48D78F;
L_48D78F:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x48D799u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D7C4;
    goto L_48D7A0;
L_48D7A0:
    (void)sub8(TL8((uint32_t)(ebx + 0x3952u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48D7AF;
    goto L_48D7A9;
L_48D7A9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48D7C4;
    goto L_48D7AF;
L_48D7AF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D7BFu; SPILL(); f_51D070(c); RELOAD();
    goto L_48D7C4;
L_48D7C1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_48D7C4:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D7D0u; SPILL(); f_48D260(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_48D7D6:
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if ((f.sf != f.of)) goto L_48D700;
    goto L_48D7E1;
L_48D7E1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_48D70E;
    goto L_48D7E9;
L_48D7E9:
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (!f.zf) goto L_48D70E;
    goto L_48D7F4;
L_48D7F4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48D7FFu; SPILL(); f_48FEB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48D810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_48D82A;
    goto L_48D81F;
L_48D81F:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48D869;
    goto L_48D82A;
L_48D82A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esp -= 4; M32(esp) = 0x48D836u; SPILL(); f_48D1B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D869;
    goto L_48D83A;
L_48D83A:
    edx = (uint32_t)((uint32_t)(eax + 0xD0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48D869;
    goto L_48D844;
L_48D844:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), ecx, &f);
    if (f.zf) { eax = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D869;
    goto L_48D852;
L_48D852:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D863u; SPILL(); f_48DF10(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_48D869:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_48D880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x880u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48D8C6;
    goto L_48D893;
L_48D893:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x24u));
    (void)sub8(TL8((uint32_t)(ecx + 0x22u)), ((uint8_t)edx), &f);
    if (f.zf) { edx = (uint32_t)(eax); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48D8C6;
    goto L_48D8A2;
L_48D8A2:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), ecx, &f);
    if (f.zf) { eax = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D8C6;
    goto L_48D8B0;
L_48D8B0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D8C0u; SPILL(); f_48DF10(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48D8C6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48D8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48D8D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596037u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x128u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(ecx + 0x394Cu)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(esi);
    if (f.zf) goto L_48DEE9;
    goto L_48D920;
L_48D920:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48DEE9;
    goto L_48D928;
L_48D928:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3940u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D93F;
    goto L_48D932;
L_48D932:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0xFFFFFFFFu, &f);
    M8((uint32_t)(ebp + 0xFFFFFF3Bu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_48D946;
    goto L_48D93F;
L_48D93F:
    M8((uint32_t)(ebp + 0xFFFFFF3Bu)) = (uint8_t)((uint8_t)0x0u);
L_48D946:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_48D988;
    goto L_48D94A;
L_48D94A:
    (void)sub32(edi, (uint32_t)0x28u, &f);
    if ((f.sf == f.of)) goto L_48D988;
    goto L_48D94F;
L_48D94F:
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D988;
    goto L_48D956;
L_48D956:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x64u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(esi + 0xF0u));
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u))); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48D988;
    goto L_48D982;
L_48D982:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_48D9BA;
    goto L_48D986;
L_48D986:
    goto L_48D990;
L_48D988:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(edx);
L_48D990:
    (void)sub32(edi, (uint32_t)0xDu, &f);
    if (f.zf) goto L_48D99A;
    goto L_48D995;
L_48D995:
    (void)sub32(edi, (uint32_t)0xEu, &f);
    if (!f.zf) goto L_48D9BA;
    goto L_48D99A;
L_48D99A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48D9A2u; SPILL(); f_48D310(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) { edi = (uint32_t)(eax); }
L_48D9BA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF3Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48D9F8;
    goto L_48D9C3;
L_48D9C3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x11A0u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x3Cu)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    if (!f.zf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, esi, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    if (f.zf) goto L_48D9FE;
    goto L_48D9E7;
L_48D9E7:
    eax = (uint32_t)((uint32_t)(ecx + 0x28B0u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_48D9FE;
    goto L_48D9F1;
L_48D9F1:
    eax = (uint32_t)(ecx);
    goto L_48DECF;
L_48D9F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
L_48D9FE:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48DEC9;
    goto L_48DA06;
L_48DA06:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48DA17u; SPILL(); f_48DF10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48DA26;
    goto L_48DA1B;
L_48DA1B:
    (void)sub32(edi, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_48DEE9;
    goto L_48DA24;
L_48DA24:
    goto L_48DA2F;
L_48DA26:
    (void)sub32(edi, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_48DEC9;
    goto L_48DA2F;
L_48DA2F:
    esp -= 4; M32(esp) = 0x48DA34u; SPILL(); f_48FBD0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48DEE9;
    goto L_48DA3C;
L_48DA3C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    (void)sub32(edi, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_48DECF;
    goto L_48DA4B;
L_48DA4B:
    (void)sub8(TL8((uint32_t)(eax + 0x394Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48DECF;
    goto L_48DA58;
L_48DA58:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48DA5Fu; SPILL(); f_438340(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)((uint32_t)0x302u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48DA80;
    goto L_48DA79;
L_48DA79:
    eax = (uint32_t)(add32(eax, (uint32_t)0x9Cu, &f));
    goto L_48DA85;
L_48DA80:
    eax = (uint32_t)((uint32_t)0x5C81DCu);
L_48DA85:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x48DA8Eu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.sf != f.of)) goto L_48DADA;
    goto L_48DA9D;
L_48DA9D:
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48DAD4;
    goto L_48DAA5;
L_48DAA5:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x48DAAEu; SPILL(); f_427C80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x4Eu, &f);
    if (f.zf) goto L_48DABC;
    goto L_48DAB4;
L_48DAB4:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4Du, &f);
    if (f.zf) goto L_48DABC;
    goto L_48DAB8;
L_48DAB8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x57u, &f);
    if (!f.zf) goto L_48DABD;
    goto L_48DABC;
L_48DABC:
    esi = (uint32_t)(inc32(esi, &f));
L_48DABD:
    (void)sub32(esi, (uint32_t)0x7u, &f);
    if (!f.cf) goto L_48DACA;
    goto L_48DAC2;
L_48DAC2:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f);
    if (f.cf) goto L_48DAA5;
    goto L_48DAC8;
L_48DAC8:
    goto L_48DAD4;
L_48DACA:
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)((uint32_t)0x2BCu);
L_48DAD4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
L_48DADA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48DB00;
    goto L_48DAE6;
L_48DAE6:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48DB00;
    goto L_48DAEB;
L_48DAEB:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48DAF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48DAFBu; SPILL(); f_517A70(c); RELOAD();
    goto L_48DC20;
L_48DB00:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x48DB0Fu; SPILL(); f_45FB70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DB1Cu; SPILL(); f_4306A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48DB37;
    goto L_48DB29;
L_48DB29:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DB34u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48DB37:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    { uint32_t v_ = 0x5C81C0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)((uint32_t)0x190u);
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48DB5Du; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(esi + 0x2F50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DB6Cu; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_48DC20;
    goto L_48DB78;
L_48DB78:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48DB80u; SPILL(); f_438110(c); RELOAD();
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x34u)); esp -= 4; M32(esp) = 0x48DB87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48DB96;
    goto L_48DB92;
L_48DB92:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_48DB96:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x5C81CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48DBB3u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48DBBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48DBC5u; SPILL(); f_517DA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48DBF7;
    goto L_48DBCF;
L_48DBCF:
    { uint32_t v_ = 0x4B5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DBD9u; SPILL(); f_4FD480(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x84u)); esp -= 4; M32(esp) = 0x48DBEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DBF7u; SPILL(); f_482D70(c); RELOAD();
L_48DBF7:
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48DC07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48DC0Eu; SPILL(); f_517B30(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48DC20;
    goto L_48DC17;
L_48DC17:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_48DC20:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF9Cu, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_48DD14;
    goto L_48DC33;
L_48DC33:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    { uint32_t v_ = 0x5C8200u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48DC4Fu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(esi + 0x2F50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DC5Eu; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_48DD14;
    goto L_48DC6A;
L_48DC6A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48DC72u; SPILL(); f_438110(c); RELOAD();
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x34u)); esp -= 4; M32(esp) = 0x48DC79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48DC88;
    goto L_48DC84;
L_48DC84:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_48DC88:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x2u));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48DC9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48DCA6u; SPILL(); f_517B30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    { uint32_t v_ = 0x5C8210u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48DCBCu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DCC7u; SPILL(); f_438360(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48DCE6;
    goto L_48DCCD;
L_48DCCD:
    TS8((uint32_t)(edx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx + 0xECu)) & (uint8_t)0xDFu), &f)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48DCDBu; SPILL(); f_438340(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x48DCE6u; SPILL(); f_51B160(c); RELOAD();
L_48DCE6:
    c->xmm[1].u[0] = M32((uint32_t)(0x633DFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48DCF5u; SPILL(); f_4382A0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633C88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x48DD02u; SPILL(); f_4382F0(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48DD14;
    goto L_48DD0B;
L_48DD0B:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_48DD14:
    esp -= 4; M32(esp) = 0x48DD19u; SPILL(); f_520870(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48DD28;
    goto L_48DD24;
L_48DD24:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_48DD28:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48DD35u; SPILL(); f_490230(c); RELOAD();
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48DD3Eu; SPILL(); f_482D70(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFF14u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFF16u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFF1Au)) = (uint16_t)(((uint16_t)eax));
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFF14u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0xE4u)) = c->xmm[0].q[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633F70u)));
    TS16((uint32_t)(esi + 0xECu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF04u), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x48DD85u; SPILL(); f_5259C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48DDAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48DDB5u; SPILL(); f_517B30(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48DDC7;
    goto L_48DDBE;
L_48DDBE:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_48DDC7:
    esp -= 4; M32(esp) = 0x48DDCCu; SPILL(); f_520870(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48DDDB;
    goto L_48DDD7;
L_48DDD7:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_48DDDB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48DDE8u; SPILL(); f_490230(c); RELOAD();
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48DDF1u; SPILL(); f_482D70(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFF14u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)(logic32(0, &f));
    M64((uint32_t)(esi + 0xE4u)) = c->xmm[0].q[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633F80u)));
    TS16((uint32_t)(esi + 0xECu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF04u), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x48DE24u; SPILL(); f_5259C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x48DE3Cu; SPILL(); f_431AA0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)((uint32_t)0x5C6368u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    { uint32_t v_ = 0xFF000000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DE5Eu; SPILL(); f_517710(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DE6Cu; SPILL(); f_516DF0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x3u));
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48DE89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48DE90u; SPILL(); f_517B30(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48DEA2;
    goto L_48DE99;
L_48DE99:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_48DEA2:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x48DEB1u; SPILL(); f_431CE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48DEC9;
    goto L_48DEBE;
L_48DEBE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DEC6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48DEC9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
L_48DECF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF3Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48DEE9;
    goto L_48DED8;
L_48DED8:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48DEE9;
    goto L_48DEE2;
L_48DEE2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48DEE9u; SPILL(); f_439AB0(c); RELOAD();
L_48DEE9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48DF01u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_48DF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48DF10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596088u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3940u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFF68u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48DF7C;
    goto L_48DF6F;
L_48DF6F:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0xFFFFFFFFu, &f);
    TS8((uint32_t)(ebp + 0xFFFFFF7Fu), (uint8_t)((uint8_t)0x1u));
    if (!f.zf) goto L_48DF83;
    goto L_48DF7C;
L_48DF7C:
    TS8((uint32_t)(ebp + 0xFFFFFF7Fu), (uint8_t)((uint8_t)0x0u));
L_48DF83:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), ecx, &f);
    if (f.zf) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48DFAE;
    goto L_48DF95;
L_48DF95:
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_48DFA7;
    goto L_48DF9A;
L_48DF9A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48DFA4u; SPILL(); f_48FEB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48DFA7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_48E72F;
L_48DFAE:
    esp -= 4; M32(esp) = 0x48DFB3u; SPILL(); f_520010(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFF70u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48DFA7;
    goto L_48DFBD;
L_48DFBD:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48DFCA;
    goto L_48DFC6;
L_48DFC6:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_48DFCA:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFDCu), &c->xmm[0], 16);
    (void)sub32(eax, (uint32_t)0x26u, &f);
    if ((!f.cf && !f.zf)) goto L_48E03F;
    goto L_48DFD9;
L_48DFD9:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x1EACu)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x1EB0u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x1EB4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x1EB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF74u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    goto L_48E0F7;
L_48E03F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_48E0E5;
    goto L_48E047;
L_48E047:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E050u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48E075;
    goto L_48E056;
L_48E056:
L_48E060:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x10000u, &f);
    ecx = (uint32_t)((uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    if (f.zf) goto L_48E086;
    goto L_48E071;
L_48E071:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48E060;
    goto L_48E075;
L_48E075:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(edx));
    goto L_48E1AF;
L_48E086:
    c->xmm[1].u[0] = M32((uint32_t)(0x633BA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    goto L_48E1AF;
L_48E0E5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFF74u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(eax));
L_48E0F7:
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_48E1A3;
    goto L_48E100;
L_48E100:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E112;
    goto L_48E10A;
L_48E10A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    goto L_48E114;
L_48E112:
    ecx = (uint32_t)(logic32(0, &f));
L_48E114:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E1A3;
    goto L_48E11C;
L_48E11C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E123u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_48E1A3;
    goto L_48E128;
L_48E128:
    c->xmm[0].u[0] = TL32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)0xFFFFFE0Cu);
    c->xmm[1].u[0] = M32((uint32_t)(0x633DD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(edx);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)0x320u);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = TL32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    edx = (uint32_t)(sub32(edx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)0x320u);
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = TL32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    edx = (uint32_t)(sub32(edx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    goto L_48E1AF;
L_48E1A3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF74u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
L_48E1AF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3958u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_48E246;
    goto L_48E1C3;
L_48E1C3:
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (!f.zf) goto L_48E1E9;
    goto L_48E1CD;
L_48E1CD:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (uint32_t)(neg32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x3958u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_48E1E9:
    c->xmm[1].u[0] = esi; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFDCu)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].i[k_] = cvt_f2i(truncf(s_.f[k_])); }
    c->xmm[0] = c->xmm[1];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFDCu), &c->xmm[1], 16);
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 12; k_++) c->xmm[0].b[k_] = t_.b[k_ + 12]; for (int k_ = 16 - 12; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    { Xmm t_ = c->xmm[1]; for (int k_ = 0; k_ < 16 - 8; k_++) c->xmm[1].b[k_] = t_.b[k_ + 8]; for (int k_ = 16 - 8; k_ < 16; k_++) c->xmm[1].b[k_] = 0; }
    ecx = (uint32_t)(c->xmm[1].u[0]);
    esi = (uint32_t)(c->xmm[0].u[0]);
    esi = (uint32_t)(sub32(esi, ecx, &f));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF68u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
L_48E246:
    c->xmm[0].u[0] = TL32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF70u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x633A18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0xC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0xCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = TL32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0xD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF7Fu)), (uint8_t)0x0u, &f);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0xD4u)) = c->xmm[0].u[0];
    TS16((uint32_t)(eax + 0xB0u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(eax + 0xC0u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_48E363;
    goto L_48E2CC;
L_48E2CC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    TS32((uint32_t)(ebp + 0xFFFFFF80u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)((uint32_t)0x40u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFF94u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x2u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C74B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48E30Fu; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFF90u)), &f);
    if ((f.sf == f.of)) goto L_48E31F;
    goto L_48E31A;
L_48E31A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    goto L_48E329;
L_48E31F:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFF8Cu)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF80u))); }
L_48E329:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48E33Bu; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ecx + 0xB2u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48E363;
    goto L_48E358;
L_48E358:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48E360u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48E363:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    (void)sub8(TL8((uint32_t)(eax + 0x394Eu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48E535;
    goto L_48E376;
L_48E376:
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_48E3A8;
    goto L_48E37B;
L_48E37B:
    (void)sub16(TL16((uint32_t)(edi + 0xF4u)), (uint16_t)0x21u, &f);
    if ((f.cf || f.zf)) goto L_48E4EC;
    goto L_48E389;
L_48E389:
    (void)sub8(TL8((uint32_t)(eax + 0x394Fu)), (uint8_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48E3A0u; SPILL(); f_48FEB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_48E4FC;
L_48E3A8:
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_48E3B2;
    goto L_48E3AD;
L_48E3AD:
    (void)sub32(esi, (uint32_t)0xAu, &f);
    if ((f.zf || f.sf != f.of)) goto L_48E3C4;
    goto L_48E3B2;
L_48E3B2:
    (void)sub32(esi, (uint32_t)0xFu, &f);
    if ((f.sf != f.of)) goto L_48E4EC;
    goto L_48E3BB;
L_48E3BB:
    (void)sub32(esi, (uint32_t)0x13u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_48E4EC;
    goto L_48E3C4;
L_48E3C4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E3D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48E48A;
    goto L_48E3DD;
L_48E3DD:
L_48E3E0:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFF74u), (uint32_t)(eax));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48E45D;
    goto L_48E3F7;
L_48E3F7:
    (void)sub16(TL16((uint32_t)(esi + 0xB2u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_48E435;
    goto L_48E401;
L_48E401:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48E408u; SPILL(); f_482CF0(c); RELOAD();
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_48E42F;
    goto L_48E414;
L_48E414:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48E41Bu; SPILL(); f_482C70(c); RELOAD();
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF74u)));
    if (!f.pf) goto L_48E47C;
    goto L_48E42D;
L_48E42D:
    goto L_48E435;
L_48E42F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF74u)));
L_48E435:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF68u)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_48E45D;
    goto L_48E43E;
L_48E43E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48E45D;
    goto L_48E442;
L_48E442:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF78u)), edi, &f);
    if (!f.zf) goto L_48E45D;
    goto L_48E44A;
L_48E44A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E453u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_48E47C;
L_48E45D:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E46Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48E476u; SPILL(); f_517A70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF74u)));
L_48E47C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48E3E0;
    goto L_48E484;
L_48E484:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF68u)));
L_48E48A:
    (void)sub32(esi, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_48E4FC;
    goto L_48E48F;
L_48E48F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E4FC;
    goto L_48E499;
L_48E499:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E4A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E4FC;
    goto L_48E4A6;
L_48E4A6:
L_48E4B0:
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    if (f.zf) goto L_48E4C2;
    goto L_48E4BC;
L_48E4BC:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_48E4B0;
    goto L_48E4C0;
L_48E4C0:
    goto L_48E4FC;
L_48E4C2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFDCu), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x48E4D8u; SPILL(); f_517E30(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF7Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48E4FC;
    goto L_48E4E1;
L_48E4E1:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx + 0xB2u), (uint16_t)(((uint16_t)eax)));
    goto L_48E4FC;
L_48E4EC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E4F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48E4FCu; SPILL(); f_517A20(c); RELOAD();
L_48E4FC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48E531;
    goto L_48E50A;
L_48E50A:
    (void)sub32(esi, (uint32_t)0xAu, &f);
    if (f.zf) goto L_48E519;
    goto L_48E50F;
L_48E50F:
    (void)sub32(esi, (uint32_t)0x11u, &f);
    if (f.zf) goto L_48E519;
    goto L_48E514;
L_48E514:
    (void)sub32(esi, (uint32_t)0x13u, &f);
    if (!f.zf) goto L_48E531;
    goto L_48E519;
L_48E519:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E522u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
L_48E531:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_48E561;
L_48E535:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E53Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48E55F;
    goto L_48E543;
L_48E543:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48E55F;
    goto L_48E547;
L_48E547:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E550u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
L_48E55F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_48E561:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF70u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E570u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48E577u; SPILL(); f_517B30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF70u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48E58F;
    goto L_48E58B;
L_48E58B:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_48E58F:
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_48E72D;
    goto L_48E598;
L_48E598:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E5AA;
    goto L_48E5A2;
L_48E5A2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    goto L_48E5AC;
L_48E5AA:
    ecx = (uint32_t)(logic32(0, &f));
L_48E5AC:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E72D;
    goto L_48E5B4;
L_48E5B4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E5BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_48E72D;
    goto L_48E5C4;
L_48E5C4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    (void)sub8(TL8((uint32_t)(eax + 0x394Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48E72D;
    goto L_48E5D7;
L_48E5D7:
    (void)sub32(TL32((uint32_t)(edi + 0xC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48E72D;
    goto L_48E5E4;
L_48E5E4:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = 0x5C81E4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF68u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48E600u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(esi + 0x2F50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48E60Fu; SPILL(); f_43EF40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E61Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_48E72D;
    goto L_48E628;
L_48E628:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48E62Fu; SPILL(); f_438340(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x64u, &f);
    if (f.cf) goto L_48E72D;
    goto L_48E639;
L_48E639:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF68u)));
    { uint32_t v_ = 0x5C81ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48E64Fu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(esi + 0x2F50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48E65Eu; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_48E72D;
    goto L_48E66A;
L_48E66A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48E672u; SPILL(); f_438110(c); RELOAD();
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E67Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48E68A;
    goto L_48E686;
L_48E686:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_48E68A:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x2u));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48E6A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48E6AAu; SPILL(); f_517B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF68u)));
    { uint32_t v_ = 0x5C8210u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x48E6C0u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48E6CBu; SPILL(); f_438360(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48E6E3;
    goto L_48E6D1;
L_48E6D1:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48E6D8u; SPILL(); f_438340(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x48E6E3u; SPILL(); f_51B160(c); RELOAD();
L_48E6E3:
    c->xmm[1].u[0] = M32((uint32_t)(0x633DF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48E6F2u; SPILL(); f_4382A0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633C48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x48E6FFu; SPILL(); f_4382F0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633C14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x48E70Cu; SPILL(); f_4382C0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633C14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48E71Bu; SPILL(); f_438310(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_48E72D;
    goto L_48E724;
L_48E724:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_48E72D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_48E72F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48E746u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_48E750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48E750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_48E770;
    goto L_48E75B;
L_48E75B:
    eax = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x11A8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48E770:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48E780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48E780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48E7C7;
    goto L_48E792;
L_48E792:
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_48E7C7;
    goto L_48E79B;
L_48E79B:
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x122Cu));
    eax = (uint32_t)((uint32_t)(eax*2 + 0x21u));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_48E7B3:
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_48E7CA;
    goto L_48E7B8;
L_48E7B8:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48E7CA;
    goto L_48E7BD;
L_48E7BD:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (f.cf) goto L_48E7B3;
    goto L_48E7C7;
L_48E7C7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_48E7CA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48E7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48E7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E820;
    goto L_48E7F4;
L_48E7F4:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E820;
    goto L_48E7FB;
L_48E7FB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x48E800u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48E820;
    goto L_48E804;
L_48E804:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), edi, &f);
    if (f.zf) goto L_48E820;
    goto L_48E80F;
L_48E80F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x48E817u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x1Cu)); esp -= 4; M32(esp) = 0x48E81Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
L_48E820:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_48E887;
    goto L_48E828;
L_48E828:
    edx = (uint32_t)(TL32((uint32_t)(esi + edx*4 + 0x11A8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48E887;
    goto L_48E833;
L_48E833:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_48E849;
    goto L_48E83E;
L_48E83E:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48E887;
    goto L_48E849;
L_48E849:
    (void)sub32(TL32((uint32_t)(edx + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_48E86A;
    goto L_48E852;
L_48E852:
    esp -= 4; M32(esp) = 0x48E857u; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48E887;
    goto L_48E85B;
L_48E85B:
    (void)sub8(TL8((uint32_t)(eax + 0x2u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48E887;
    goto L_48E861;
L_48E861:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48E86A:
    esp -= 4; M32(esp) = 0x48E86Fu; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48E861;
    goto L_48E873;
L_48E873:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48E880u; SPILL(); f_48E890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48E887:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48E890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48E890:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48E8AD;
    goto L_48E894;
L_48E894:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_48E8A0;
    goto L_48E899;
L_48E899:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp += 4; SPILL(); return;
L_48E8A0:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_48E8AD;
    goto L_48E8A5;
L_48E8A5:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_48E8AD;
    goto L_48E8AA;
L_48E8AA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_48E8AD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_48E8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48E8B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_48E8E9;
    goto L_48E8BB;
L_48E8BB:
    eax = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x11A8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E8E9;
    goto L_48E8CB;
L_48E8CB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x24u))), &f));
    if (!f.zf) goto L_48E8DE;
    goto L_48E8D3;
L_48E8D3:
    (void)sub32(TL32((uint32_t)(ecx + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48E8E9;
    goto L_48E8DE;
L_48E8DE:
    (void)sub32(TL32((uint32_t)(ecx + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48E8E9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48E8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48E8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)sub32(edx, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_48E93A;
    goto L_48E902;
L_48E902:
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0x11A8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_48E93A;
    goto L_48E90D;
L_48E90D:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edx + 0x24u))), &f));
    if (!f.zf) goto L_48E920;
    goto L_48E915;
L_48E915:
    (void)sub32(TL32((uint32_t)(edx + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48E93A;
    goto L_48E920;
L_48E920:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48E926u; SPILL(); f_48D150(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48E93A;
    goto L_48E92A;
L_48E92A:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48E93A;
    goto L_48E92F;
L_48E92F:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48E93A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48E950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48E950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E9A1;
    goto L_48E973;
L_48E973:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48E9A1;
    goto L_48E97A;
L_48E97A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x48E97Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48E9A1;
    goto L_48E983;
L_48E983:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48E9A1;
    goto L_48E98F;
L_48E98F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x48E997u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x1Cu)); esp -= 4; M32(esp) = 0x48E99Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_48E9A1:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_48EA49;
    goto L_48E9B4;
L_48E9B4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48E9F2;
    goto L_48E9B8;
L_48E9B8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48E9C9;
    goto L_48E9C0;
L_48E9C0:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48E9CF;
L_48E9C9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
L_48E9CF:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x48E9E5u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if (f.zf) goto L_48E9F2;
    goto L_48E9ED;
L_48E9ED:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    goto L_48E9F4;
L_48E9F2:
    eax = (uint32_t)(logic32(0, &f));
L_48E9F4:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48EA38;
    goto L_48E9FB;
L_48E9FB:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48EA38;
    goto L_48EA00;
L_48EA00:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x11ACu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_48EA10:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48EA29;
    goto L_48EA16;
L_48EA16:
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48EA22u; SPILL(); f_45BC20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48EA52;
    goto L_48EA26;
L_48EA26:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_48EA29:
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (f.cf) goto L_48EA10;
    goto L_48EA35;
L_48EA35:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_48EA38:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_48EA3B:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_48E9B4;
    goto L_48EA49;
L_48EA49:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48EA52:
    (void)sub32(ebx, (uint32_t)0x21u, &f);
    if (!f.cf) goto L_48EA35;
    goto L_48EA57;
L_48EA57:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_48EA6C;
    goto L_48EA61;
L_48EA61:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48EAA9;
    goto L_48EA6C;
L_48EA6C:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if (!f.zf) goto L_48EAAC;
    goto L_48EA75;
L_48EA75:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48EAA3;
    goto L_48EA7F;
L_48EA7F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_48EA92;
    goto L_48EA87;
L_48EA87:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ (uint8_t)0x1u), &f));
    goto L_48EAAC;
L_48EA92:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_48EAA3;
    goto L_48EA97;
L_48EA97:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_48EAA3;
    goto L_48EA9C;
L_48EA9C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ (uint8_t)0x1u), &f));
    goto L_48EAAC;
L_48EAA3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_48EAAC;
L_48EAA9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_48EAAC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_48EABF;
    goto L_48EAB4;
L_48EAB4:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48EACF;
    goto L_48EABF;
L_48EABF:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48EACF;
    goto L_48EAC5;
L_48EAC5:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48EACF;
    goto L_48EACB;
L_48EACB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48EAD1;
L_48EACF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48EAD1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_48EAE8;
    goto L_48EAD9;
L_48EAD9:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48EA35;
    goto L_48EAE8;
L_48EAE8:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48EA35;
    goto L_48EAF1;
L_48EAF1:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_48EAFD;
    goto L_48EAF5;
L_48EAF5:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_48EA35;
    goto L_48EAFD;
L_48EAFD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    goto L_48EA3B;
}

void f_48EB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48EB10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(ebx + 0x3964u), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)((uint32_t)(ebx + 0x11ACu));
L_48EB31:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48EB9E;
    goto L_48EB37;
L_48EB37:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48EB9E;
    goto L_48EB3C;
L_48EB3C:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_48EB9E;
    goto L_48EB42;
L_48EB42:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48EB53;
    goto L_48EB4A;
L_48EB4A:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48EB59;
L_48EB53:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
L_48EB59:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x48EB6Fu; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if (f.zf) goto L_48EB7C;
    goto L_48EB77;
L_48EB77:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    goto L_48EB7E;
L_48EB7C:
    eax = (uint32_t)(logic32(0, &f));
L_48EB7E:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48EB9E;
    goto L_48EB83;
L_48EB83:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x4B2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48EB9Au; SPILL(); f_489820(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48EBB7;
    goto L_48EB9E;
L_48EB9E:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x49u, &f);
    if (f.cf) goto L_48EB31;
    goto L_48EBA7;
L_48EBA7:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48EBAEu; SPILL(); f_485610(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48EBB7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_48EBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48EBC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3940u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48EBDE;
    goto L_48EBD4;
L_48EBD4:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48EBDE;
    goto L_48EBDA;
L_48EBDA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48EBE0;
L_48EBDE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48EBE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_48EBF2;
    goto L_48EBE9;
L_48EBE9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi*4 + 0x11A8u)));
    goto L_48EBF4;
L_48EBF2:
    eax = (uint32_t)(logic32(0, &f));
L_48EBF4:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_48EC08;
    goto L_48EBFB;
L_48EBFB:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48EC05u; SPILL(); f_48D260(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_48EC08:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48EC2D;
    goto L_48EC0C;
L_48EC0C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    if (f.zf) goto L_48EC2D;
    goto L_48EC11;
L_48EC11:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_48EC30;
    goto L_48EC1C;
L_48EC1C:
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (f.zf) goto L_48EC30;
    goto L_48EC21;
L_48EC21:
    eax = (uint32_t)((uint32_t)0x16u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48EC2D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_48EC30:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48EC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48EC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596113u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2D8u, &f));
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
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48EC7E;
    goto L_48EC77;
L_48EC77:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_48EE88;
L_48EC7E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48EC8C;
    goto L_48EC85;
L_48EC85:
    eax = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_48ECA1;
L_48EC8C:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48EC96;
    goto L_48EC91;
L_48EC91:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_48ECA1;
L_48EC96:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48EC9F;
    goto L_48EC9B;
L_48EC9B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_48ECA1;
L_48EC9F:
    eax = (uint32_t)(edi);
L_48ECA1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD3Cu));
    esp -= 4; M32(esp) = 0x48ECADu; SPILL(); f_45F9D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD50u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD58u)));
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD64u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48ECDB;
    goto L_48ECD1;
L_48ECD1:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_48ECE1;
L_48ECDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD54u)));
L_48ECE1:
    M32((uint32_t)(ebp + 0xFFFFFD60u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD5Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD6Cu));
    M32((uint32_t)(ebp + 0xFFFFFD5Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x48ED03u; SPILL(); f_474EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD6Cu)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_48ED31;
    goto L_48ED10;
L_48ED10:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD6Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_48ED31;
    goto L_48ED1B;
L_48ED1B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48ED23u; SPILL(); f_4609C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD6Cu)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_48EDF0;
L_48ED31:
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x1770u, &f);
    if (!f.cf) goto L_48EDF0;
    goto L_48ED3E;
L_48ED3E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD68u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48ED56;
    goto L_48ED47;
L_48ED47:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFD64u)) = (uint32_t)(eax);
    goto L_48ED62;
L_48ED56:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD54u)));
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = (uint32_t)(eax);
L_48ED62:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    esp -= 4; M32(esp) = 0x48ED6Du; SPILL(); f_460660(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD68u)));
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD64u)));
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48ED95u; SPILL(); f_491E20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x48EDB0u; SPILL(); f_492330(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB4u));
    esp -= 4; M32(esp) = 0x48EDBFu; SPILL(); f_43D780(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    esp -= 4; M32(esp) = 0x48EDCEu; SPILL(); f_43D780(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD6Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x48EDDDu; SPILL(); f_4609C0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD3Cu));
    TS8((uint32_t)(esi + 0x10u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x48EDF0u; SPILL(); f_482AE0(c); RELOAD();
L_48EDF0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFD2Cu)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD1Cu), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFD34u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD1Cu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48EE2Eu; SPILL(); f_483B70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFD73u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD28u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48EE4F;
    goto L_48EE41;
L_48EE41:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48EE4Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48EE4F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48EE58u; SPILL(); f_484740(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD73u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48EE68;
    goto L_48EE61;
L_48EE61:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48EE68u; SPILL(); f_484CB0(c); RELOAD();
L_48EE68:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48EE86;
    goto L_48EE78;
L_48EE78:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48EE83u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48EE86:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_48EE88:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48EEA0u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48EEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48EEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5961ECu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFACu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFF54u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M8((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint8_t)(((uint8_t)ebx));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_48EFDA;
    goto L_48EF58;
L_48EF58:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3F0u);
    esp -= 4; M32(esp) = 0x48EF6Bu; SPILL(); f_436B50(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48EF7C;
    goto L_48EF77;
L_48EF77:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48EF83;
L_48EF7C:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48EF83;
    goto L_48EF81;
L_48EF81:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48EF83:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_48EF91;
    goto L_48EF8A;
L_48EF8A:
    esi = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_48EFA2;
L_48EF91:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48EF9B;
    goto L_48EF96;
L_48EF96:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_48EFA2;
L_48EF9B:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48EFA2;
    goto L_48EFA0;
L_48EFA0:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_48EFA2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5C8234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48EFB2u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF2Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48EFD0;
    goto L_48EFC2;
L_48EFC2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48EFCDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48EFD0:
    esi = (uint32_t)((uint32_t)0x3F3u);
    goto L_48F160;
L_48EFDA:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_48F024;
    goto L_48EFDF;
L_48EFDF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)((uint32_t)0x3F1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48EFF2;
    goto L_48EFEB;
L_48EFEB:
    esi = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_48F003;
L_48EFF2:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48EFFC;
    goto L_48EFF7;
L_48EFF7:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_48F003;
L_48EFFC:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48F003;
    goto L_48F001;
L_48F001:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_48F003:
    { uint32_t v_ = 0x5C6FD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5C8234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F017u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)((uint32_t)0x3F3u);
    goto L_48F168;
L_48F024:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_48F0CD;
    goto L_48F02D;
L_48F02D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3F0u);
    esp -= 4; M32(esp) = 0x48F040u; SPILL(); f_436B50(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48F051;
    goto L_48F04C;
L_48F04C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48F058;
L_48F051:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48F058;
    goto L_48F056;
L_48F056:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48F058:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_48F066;
    goto L_48F05F;
L_48F05F:
    esi = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_48F077;
L_48F066:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48F070;
    goto L_48F06B;
L_48F06B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_48F077;
L_48F070:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48F077;
    goto L_48F075;
L_48F075:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_48F077:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5C8234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F087u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF2Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F0A5;
    goto L_48F097;
L_48F097:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F0A2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F0A5:
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esi = (uint32_t)((uint32_t)0x3F4u);
    { uint32_t v_ = 0x5C6FB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F0C5u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_48F160;
L_48F0CD:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_48F139;
    goto L_48F0D2;
L_48F0D2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3F0u);
    esp -= 4; M32(esp) = 0x48F0E5u; SPILL(); f_436B50(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48F0F6;
    goto L_48F0F1;
L_48F0F1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48F0FD;
L_48F0F6:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48F0FD;
    goto L_48F0FB;
L_48F0FB:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48F0FD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48F105u; SPILL(); f_436A70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5C8234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F114u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF2Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F132;
    goto L_48F124;
L_48F124:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F12Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F132:
    esi = (uint32_t)((uint32_t)0x3F5u);
    goto L_48F160;
L_48F139:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_48F1D1;
    goto L_48F142;
L_48F142:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48F149u; SPILL(); f_436A70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5C6ED8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F158u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)((uint32_t)0x3F2u);
L_48F160:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint8_t)(((uint8_t)ebx));
L_48F168:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F18Bu; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F1AAu; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)((uint32_t)0x3EFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) { eax = (uint32_t)(ecx); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3940u)));
    esp -= 4; M32(esp) = 0x48F1D1u; SPILL(); f_43E9A0(c); RELOAD();
L_48F1D1:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F1EC;
    goto L_48F1DE;
L_48F1DE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F1E9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F1EC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F204;
    goto L_48F1F9;
L_48F1F9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F201u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F204:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48F21Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48F230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48F230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596230u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0x5Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48F279;
    goto L_48F263;
L_48F263:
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
L_48F279:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48F28A;
    goto L_48F283;
L_48F283:
    eax = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_48F29F;
L_48F28A:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48F294;
    goto L_48F28F;
L_48F28F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_48F29F;
L_48F294:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48F29D;
    goto L_48F299;
L_48F299:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_48F29F;
L_48F29D:
    eax = (uint32_t)(esi);
L_48F29F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x48F2A8u; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(ebx + 0x395Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48F373;
    goto L_48F2BC;
L_48F2BC:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48F2CB;
    goto L_48F2C6;
L_48F2C6:
    esp -= 4; M32(esp) = 0x48F2CBu; SPILL(); f_43CD70(c); RELOAD();
L_48F2CB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48F2D6u; SPILL(); f_4882C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48F2EF;
    goto L_48F2DA;
L_48F2DA:
    { uint32_t v_ = TL32((uint32_t)(0x660E70u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F2E8u; SPILL(); f_48EEB0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_48F375;
L_48F2EF:
    (void)sub8(TL8((uint32_t)(edi + 0x5Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48F36F;
    goto L_48F2F5;
L_48F2F5:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    esp -= 4; M32(esp) = 0x48F305u; SPILL(); f_4F0AE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48F30Eu; SPILL(); f_4F0B40(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (!f.zf) { edi = (uint32_t)(ecx); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x48F31Du; SPILL(); f_427080(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x48F870u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x395Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48F33Eu; SPILL(); f_431DB0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F34Fu; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x395Cu)));
    esp -= 4; M32(esp) = 0x48F36Bu; SPILL(); f_4795B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48F373;
    goto L_48F36F;
L_48F36F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_48F375;
L_48F373:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_48F375:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F38D;
    goto L_48F382;
L_48F382:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F38Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F38D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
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

void f_48F3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48F3B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596270u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x11A0u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x3Cu)), &f);
    if (!f.zf) { ebx = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x1Cu))), &f));
    if (!f.zf) goto L_48F409;
    goto L_48F3FA;
L_48F3FA:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48F4D7;
    goto L_48F409;
L_48F409:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_48F4D7;
    goto L_48F411;
L_48F411:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F41Cu; SPILL(); f_45FAC0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0x48F431u; SPILL(); f_45FAC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F43Du; SPILL(); f_43EEC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F455;
    goto L_48F44A;
L_48F44A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F452u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F455:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F46D;
    goto L_48F462;
L_48F462:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F46Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F46D:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48F4D7;
    goto L_48F473;
L_48F473:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x28u));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS8((uint32_t)(eax + 0xC4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xC4u)) | (uint8_t)0x8u), &f)));
    TS32((uint32_t)(eax + 0xB8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3940u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F49Eu; SPILL(); f_43B960(c); RELOAD();
    esi = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F4B0u; SPILL(); f_45F8F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F4BFu; SPILL(); f_440950(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F4D7;
    goto L_48F4CC;
L_48F4CC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F4D4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F4D7:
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

void f_48F4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48F4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5962B9u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(eax);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x11A0u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x3Cu)), &f);
    if (f.zf) goto L_48F704;
    goto L_48F541;
L_48F541:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_48F704;
    goto L_48F549;
L_48F549:
    (void)sub32(TL32((uint32_t)(eax + 0x3940u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48F704;
    goto L_48F556;
L_48F556:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x24u))), &f));
    if (!f.zf) goto L_48F56D;
    goto L_48F55E;
L_48F55E:
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48F704;
    goto L_48F56D;
L_48F56D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_48F704;
    goto L_48F57C;
L_48F57C:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_48F704;
    goto L_48F585;
L_48F585:
    (void)sub8(TL8((uint32_t)(edi + 0x5Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48F704;
    goto L_48F58F;
L_48F58F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x48F597u; SPILL(); f_493480(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esi = (uint32_t)(TL32((uint32_t)(0x65B34Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    TS32((uint32_t)(0x65B34Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F5C0u; SPILL(); f_437130(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x48F5CAu; SPILL(); f_493C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x800u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x800u));
    if (f.zf) goto L_48F5F8;
    goto L_48F5E2;
L_48F5E2:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3940u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F5F0u; SPILL(); f_43E0A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF87u)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48F5FC;
    goto L_48F5F8;
L_48F5F8:
    M8((uint32_t)(ebp + 0xFFFFFF87u)) = (uint8_t)((uint8_t)0x0u);
L_48F5FC:
    TS32((uint32_t)(0x65B34Cu), (uint32_t)(esi));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48F613u; SPILL(); f_436AF0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    esp -= 4; M32(esp) = 0x48F622u; SPILL(); f_426000(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F62Eu; SPILL(); f_436AA0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF5Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F649;
    goto L_48F63B;
L_48F63B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F646u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F649:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF87u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48F697;
    goto L_48F64F;
L_48F64F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F669u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48F678u; SPILL(); f_436F40(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48F697;
    goto L_48F67C;
L_48F67C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    esp -= 4; M32(esp) = 0x48F687u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48F68Fu; SPILL(); f_4368D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF87u)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48F69B;
    goto L_48F697;
L_48F697:
    M8((uint32_t)(ebp + 0xFFFFFF87u)) = (uint8_t)((uint8_t)0x0u);
L_48F69B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F6A9u; SPILL(); f_436AA0(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48F6B4u; SPILL(); f_4882C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48F6CA;
    goto L_48F6B8;
L_48F6B8:
    { uint32_t v_ = TL32((uint32_t)(0x660E70u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F6C6u; SPILL(); f_48EEB0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF87u)) = (uint8_t)((uint8_t)0x0u);
L_48F6CA:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3940u)));
    esp -= 4; M32(esp) = 0x48F6D5u; SPILL(); f_43C5A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF70u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48F6F0;
    goto L_48F6E2;
L_48F6E2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F6EDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48F6F0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x48F6FFu; SPILL(); f_493BA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF87u)));
    goto L_48F706;
L_48F704:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48F706:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48F71Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_48F730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48F730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596303u; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF74u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x11A0u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x3Cu)), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48F843;
    goto L_48F795;
L_48F795:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_48F7C6;
    goto L_48F7A1;
L_48F7A1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x24u))), &f));
    if (!f.zf) goto L_48F7B8;
    goto L_48F7A9;
L_48F7A9:
    (void)sub32(TL32((uint32_t)(ecx + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48F843;
    goto L_48F7B8;
L_48F7B8:
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), ebx, &f);
    if (!f.zf) goto L_48F843;
    goto L_48F7C1;
L_48F7C1:
    (void)sub32(TL32((uint32_t)(ecx + 0x24u)), edx, &f);
    if (!f.zf) goto L_48F843;
    goto L_48F7C6;
L_48F7C6:
    (void)sub32(TL32((uint32_t)(edi + 0x3940u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48F843;
    goto L_48F7CF;
L_48F7CF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x48F7D7u; SPILL(); f_493480(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3940u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F7ECu; SPILL(); f_43CE40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48F7F9;
    goto L_48F7F4;
L_48F7F4:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_48F800;
L_48F7F9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48F800;
    goto L_48F7FE;
L_48F7FE:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_48F800:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48F81B;
    goto L_48F807;
L_48F807:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6338u)); esp -= 4; M32(esp) = 0x48F813u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_48F81B;
    goto L_48F817;
L_48F817:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_48F82C;
L_48F81B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3940u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x48F82Cu; SPILL(); f_43AD70(c); RELOAD();
L_48F82C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x48F838u; SPILL(); f_493BA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_48F84C;
L_48F843:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_48F84C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48F864u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_48F870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48F870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48F896;
    goto L_48F887;
L_48F887:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F893u; SPILL(); f_43BB30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_48F896:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48F8C9;
    goto L_48F8A0;
L_48F8A0:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48F8C9;
    goto L_48F8A6;
L_48F8A6:
    (void)sub32(TL32((uint32_t)(esi + 0x34DCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_48F8C9;
    goto L_48F8AF;
L_48F8AF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F8C1u; SPILL(); f_477BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x34DCu), (uint32_t)(eax));
L_48F8C9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_48F8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48F8D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596346u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x144u, &f));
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
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48F9B9;
    goto L_48F90E;
L_48F90E:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48F9B9;
    goto L_48F918;
L_48F918:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x11A0u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if (f.zf) goto L_48F9B9;
    goto L_48F927;
L_48F927:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_48F9B9;
    goto L_48F92F;
L_48F92F:
    ebx = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    esp -= 4; M32(esp) = 0x48F93Eu; SPILL(); f_4607F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48F950u; SPILL(); f_4882C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48F964;
    goto L_48F954;
L_48F954:
    { uint32_t v_ = TL32((uint32_t)(0x660E70u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F962u; SPILL(); f_48EEB0(c); RELOAD();
    goto L_48F99C;
L_48F964:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x138u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48F97Eu; SPILL(); f_48F9E0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    esp -= 4; M32(esp) = 0x48F991u; SPILL(); f_43D6A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    esp -= 4; M32(esp) = 0x48F99Cu; SPILL(); f_43C4C0(c); RELOAD();
L_48F99C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    esp -= 4; M32(esp) = 0x48F9A7u; SPILL(); f_43C5A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    esp -= 4; M32(esp) = 0x48F9B9u; SPILL(); f_43D780(c); RELOAD();
L_48F9B9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48F9D1u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_48F9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48F9E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5963CDu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    edi = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x2u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48FA30u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebx + 0x28u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x48FA63u; SPILL(); f_491990(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)((uint32_t)(edi + 0x34u));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x30u)));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FA7Au; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebx + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x48u));
    esp -= 4; M32(esp) = 0x48FA8Au; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)((uint32_t)(ebx + 0x5Cu));
    ecx = (uint32_t)((uint32_t)(edi + 0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x48FA9Du; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    esi = (uint32_t)((uint32_t)(ebx + 0xD0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    ecx = (uint32_t)((uint32_t)0x19u);
    TS32((uint32_t)(edi + 0xB0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB4u)));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB8u)));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xBCu)));
    TS8((uint32_t)(edi + 0xBCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC0u)));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCCu)));
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0xD0u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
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

void f_48FB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edx + 0x1Cu))), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_48FB52;
    goto L_48FB43;
L_48FB43:
    (void)sub32(TL32((uint32_t)(edx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48FB52;
    goto L_48FB4E;
L_48FB4E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_48FB58;
L_48FB52:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FB58u; SPILL(); f_48A930(c); RELOAD();
L_48FB58:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48FBB0;
    goto L_48FB62;
L_48FB62:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_48FB71;
    goto L_48FB6D;
L_48FB6D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_48FB78;
L_48FB71:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
L_48FB78:
    (void)logic32((uint32_t)(eax & esi), &f);
    if (!f.zf) goto L_48FBA8;
    goto L_48FB7C;
L_48FB7C:
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(logic32(0, &f));
L_48FB83:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_48FB8C;
    goto L_48FB88;
L_48FB88:
    eax = (uint32_t)(logic32(0, &f));
    goto L_48FB93;
L_48FB8C:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
L_48FB93:
    (void)logic32((uint32_t)(eax & esi), &f);
    if (!f.zf) goto L_48FBA6;
    goto L_48FB97;
L_48FB97:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(edx, (uint32_t)0x21u, &f);
    if (f.cf) goto L_48FB83;
    goto L_48FB9E;
L_48FB9E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48FBA6:
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_48FBA8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_48FBB0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FB9E;
    goto L_48FBB4;
L_48FBB4:
    ecx = (uint32_t)((uint32_t)(eax + 0x20u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48FBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FBD0:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FBE2;
    goto L_48FBDA;
L_48FBDA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    goto L_48FBE4;
L_48FBE2:
    ecx = (uint32_t)(logic32(0, &f));
L_48FBE4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FBF5;
    goto L_48FBE8;
L_48FBE8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x48FBEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_48FBF5;
    goto L_48FBF2;
L_48FBF2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esp += 4; SPILL(); return;
L_48FBF5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_48FC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FC00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_48FC16;
    goto L_48FC10;
L_48FC10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48FC16:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x115u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x814u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FC30u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48FC10;
    goto L_48FC39;
L_48FC39:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x116u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x48FC59u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_48FC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FC70:
    edx = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)(dec32(edx, &f));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x3u, &f);
    if (!f.zf) goto L_48FC87;
    goto L_48FC7A;
L_48FC7A:
    edx = (uint32_t)((uint32_t)0x3u);
    (void)sub32(edx, (uint32_t)0x49u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp += 4; SPILL(); return;
L_48FC87:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x4u, &f);
    eax = (uint32_t)((uint32_t)0x2u);
    if (f.zf) { edx = (uint32_t)(eax); }
    (void)sub32(edx, (uint32_t)0x49u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp += 4; SPILL(); return;
}

void f_48FCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FCA0:
    (void)sub32(ecx, (uint32_t)0x21u, &f);
    if ((f.cf || f.zf)) goto L_48FCA8;
    goto L_48FCA5;
L_48FCA5:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_48FCA8:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE3u));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_48FCCF;
    goto L_48FCB0;
L_48FCB0:
    { jt_ = TL32((uint32_t)(eax*4 + 0x48FCD8u)); goto L_dispatch; }
L_48FCB7:
    eax = (uint32_t)((uint32_t)0x369u);
    esp += 4; SPILL(); return;
L_48FCBD:
    eax = (uint32_t)((uint32_t)0x271u);
    esp += 4; SPILL(); return;
L_48FCC3:
    eax = (uint32_t)((uint32_t)0x13u);
    esp += 4; SPILL(); return;
L_48FCC9:
    eax = (uint32_t)((uint32_t)0x270u);
    esp += 4; SPILL(); return;
L_48FCCF:
    eax = (uint32_t)((uint32_t)(ecx + 0x21Bu));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x48FCA0u: goto L_48FCA0; case 0x48FCA5u: goto L_48FCA5; case 0x48FCA8u: goto L_48FCA8; case 0x48FCB0u: goto L_48FCB0; case 0x48FCB7u: goto L_48FCB7; case 0x48FCBDu: goto L_48FCBD; case 0x48FCC3u: goto L_48FCC3; case 0x48FCC9u: goto L_48FCC9; case 0x48FCCFu: goto L_48FCCF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_48FCD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FCD8:
    esp = ebp; ebp = M32(esp); esp += 4;
    c->df = 0;
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)eax), &f));
    c->df = 0;
    eax = (uint32_t)(dec32(eax, &f));
    TS8((uint32_t)(ebp + 0xB70048FCu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xB70048FCu)), ((uint8_t)(ebx >> 8)), &f)));
    c->df = 0;
    eax = (uint32_t)(dec32(eax, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x48FCE9u);
    { SPILL(); rt_call(c, 0x48FCEAu); return; }
}

void f_48FCF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FCF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x21u, &f);
    if ((f.cf || f.zf)) goto L_48FD07;
    goto L_48FCFF;
L_48FCFF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48FD07:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE3u));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_48FD32;
    goto L_48FD0F;
L_48FD0F:
    { jt_ = TL32((uint32_t)(eax*4 + 0x48FD90u)); goto L_dispatch; }
L_48FD16:
    edx = (uint32_t)((uint32_t)0x369u);
    goto L_48FD38;
L_48FD1D:
    edx = (uint32_t)((uint32_t)0x271u);
    goto L_48FD38;
L_48FD24:
    edx = (uint32_t)((uint32_t)0x13u);
    goto L_48FD38;
L_48FD2B:
    edx = (uint32_t)((uint32_t)0x270u);
    goto L_48FD38;
L_48FD32:
    edx = (uint32_t)((uint32_t)(ecx + 0x21Bu));
L_48FD38:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_48FD51;
    goto L_48FD42;
L_48FD42:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_48FD53;
L_48FD51:
    edx = (uint32_t)(logic32(0, &f));
L_48FD53:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x2u));
L_48FD60:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_48FD60;
    goto L_48FD6B;
L_48FD6B:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x48FD7Du; SPILL(); f_4FDCA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x48FCF0u: goto L_48FCF0; case 0x48FCFFu: goto L_48FCFF; case 0x48FD07u: goto L_48FD07; case 0x48FD0Fu: goto L_48FD0F; case 0x48FD16u: goto L_48FD16; case 0x48FD1Du: goto L_48FD1D; case 0x48FD24u: goto L_48FD24; case 0x48FD2Bu: goto L_48FD2B; case 0x48FD32u: goto L_48FD32; case 0x48FD38u: goto L_48FD38; case 0x48FD42u: goto L_48FD42; case 0x48FD51u: goto L_48FD51; case 0x48FD53u: goto L_48FD53; case 0x48FD60u: goto L_48FD60; case 0x48FD6Bu: goto L_48FD6B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_48FD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FD90:
    edi = (uint32_t)(sub32(edi, ebp, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS8((uint32_t)(edi*8 + 0xFD1D0048u), (uint8_t)(add8(TL8((uint32_t)(edi*8 + 0xFD1D0048u)), ((uint8_t)(eax >> 8)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)edx), &f)));
    c->df = 1;
    eax = (uint32_t)(dec32(eax, &f));
    TS8((uint32_t)(ebx + 0x497721F9u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x497721F9u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE3u));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_48FDD0;
    goto L_48FDAD;
L_48FDAD:
    { jt_ = TL32((uint32_t)(eax*4 + 0x48FDF4u)); goto L_dispatch; }
L_48FDB4:
    edx = (uint32_t)((uint32_t)0x369u);
    goto L_48FDD6;
L_48FDBB:
    edx = (uint32_t)((uint32_t)0x271u);
    goto L_48FDD6;
L_48FDC2:
    edx = (uint32_t)((uint32_t)0x13u);
    goto L_48FDD6;
L_48FDC9:
    edx = (uint32_t)((uint32_t)0x270u);
    goto L_48FDD6;
L_48FDD0:
    edx = (uint32_t)((uint32_t)(ecx + 0x21Bu));
L_48FDD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_48FDEE;
    goto L_48FDE0;
L_48FDE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    esp += 4; SPILL(); return;
L_48FDEE:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x48FD90u: goto L_48FD90; case 0x48FDADu: goto L_48FDAD; case 0x48FDB4u: goto L_48FDB4; case 0x48FDBBu: goto L_48FDBB; case 0x48FDC2u: goto L_48FDC2; case 0x48FDC9u: goto L_48FDC9; case 0x48FDD0u: goto L_48FDD0; case 0x48FDD6u: goto L_48FDD6; case 0x48FDE0u: goto L_48FDE0; case 0x48FDEEu: goto L_48FDEE; default: SPILL(); rt_call(c, jt_); return; }
}

void f_48FDA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FDA0:
    (void)sub32(ecx, (uint32_t)0x21u, &f);
    if ((!f.cf && !f.zf)) goto L_48FDEE;
    goto L_48FDA5;
L_48FDA5:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE3u));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_48FDD0;
    goto L_48FDAD;
L_48FDAD:
    { jt_ = TL32((uint32_t)(eax*4 + 0x48FDF4u)); goto L_dispatch; }
L_48FDB4:
    edx = (uint32_t)((uint32_t)0x369u);
    goto L_48FDD6;
L_48FDBB:
    edx = (uint32_t)((uint32_t)0x271u);
    goto L_48FDD6;
L_48FDC2:
    edx = (uint32_t)((uint32_t)0x13u);
    goto L_48FDD6;
L_48FDC9:
    edx = (uint32_t)((uint32_t)0x270u);
    goto L_48FDD6;
L_48FDD0:
    edx = (uint32_t)((uint32_t)(ecx + 0x21Bu));
L_48FDD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_48FDEE;
    goto L_48FDE0;
L_48FDE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    esp += 4; SPILL(); return;
L_48FDEE:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x48FDA0u: goto L_48FDA0; case 0x48FDA5u: goto L_48FDA5; case 0x48FDADu: goto L_48FDAD; case 0x48FDB4u: goto L_48FDB4; case 0x48FDBBu: goto L_48FDBB; case 0x48FDC2u: goto L_48FDC2; case 0x48FDC9u: goto L_48FDC9; case 0x48FDD0u: goto L_48FDD0; case 0x48FDD6u: goto L_48FDD6; case 0x48FDE0u: goto L_48FDE0; case 0x48FDEEu: goto L_48FDEE; default: SPILL(); rt_call(c, jt_); return; }
}

void f_48FDB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FDB4:
    edx = (uint32_t)((uint32_t)0x369u);
    goto L_48FDD6;
L_48FDD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_48FDEE;
    goto L_48FDE0;
L_48FDE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    esp += 4; SPILL(); return;
L_48FDEE:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_48FDBB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FDBB:
    edx = (uint32_t)((uint32_t)0x271u);
    goto L_48FDD6;
L_48FDD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_48FDEE;
    goto L_48FDE0;
L_48FDE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    esp += 4; SPILL(); return;
L_48FDEE:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_48FDC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FDC2:
    edx = (uint32_t)((uint32_t)0x13u);
    goto L_48FDD6;
L_48FDD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_48FDEE;
    goto L_48FDE0;
L_48FDE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    esp += 4; SPILL(); return;
L_48FDEE:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_48FDC9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FDC9:
    edx = (uint32_t)((uint32_t)0x270u);
    goto L_48FDD6;
L_48FDD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_48FDEE;
    goto L_48FDE0;
L_48FDE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    esp += 4; SPILL(); return;
L_48FDEE:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_48FDF4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FDF4:
    esp = ebp; ebp = M32(esp); esp += 4;
    c->df = 1;
    eax = (uint32_t)(dec32(eax, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)eax), &f));
    c->df = 1;
    eax = (uint32_t)(dec32(eax, &f));
    TS8((uint32_t)(ebx + 0xB40048FDu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xB40048FDu)), ((uint8_t)(ebx >> 8)), &f)));
    c->df = 1;
    eax = (uint32_t)(dec32(eax, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x48FE05u);
    { SPILL(); rt_call(c, 0x48FE06u); return; }
}

void f_48FE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C823Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48FE31u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5C823Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FE40u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_48FE4F;
    goto L_48FE48;
L_48FE48:
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_48FE62;
L_48FE4F:
    { uint32_t v_ = 0x5C823Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48FE5Cu; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_48FE62:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC4u)));
    edi = (uint32_t)(logic32(0, &f));
L_48FE70:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48FEA4;
    goto L_48FE74;
L_48FE74:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FE8A;
    goto L_48FE7E;
L_48FE7E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48FE86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48FE9B;
    goto L_48FE8A;
L_48FE8A:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x7u, &f);
    if (!f.cf) goto L_48FEA4;
    goto L_48FE96;
L_48FE96:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_48FE70;
L_48FE9B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48FEA4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_48FEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48FEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596428u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x48FEDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_490094;
    goto L_48FEE9;
L_48FEE9:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0x8u))) << 8);
    edx = (uint32_t)((uint32_t)0x44u);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFECu)) = (uint16_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5C6398u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5C63C8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
L_48FFE6:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFAEu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFACu)) = (uint16_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint16_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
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

void f_490020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_490020;
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE2u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
L_48FFE6:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    goto L_490024;
L_490020:
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)(edx >> 8)), &f)));
    goto L_490025;
L_490024:
    eax = (uint32_t)(logic32(0, &f));
    goto L_490026;
L_490025:
    TS8((uint32_t)(ebx + 0x4589BC4Du), (uint8_t)(ror8(TL8((uint32_t)(ebx + 0x4589BC4Du)), (uint8_t)0xAEu, &f)));
    { SPILL(); rt_call(c, 0x49002Cu); return; }
L_490026:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFAEu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFACu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49002D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_49002D;
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE2u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
L_48FFE6:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFAEu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFACu), (uint16_t)(((uint16_t)eax)));
    { SPILL(); rt_call(c, 0x490030u); return; }
L_49002D:
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490041(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_490041;
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE2u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
L_48FFE6:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFAEu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFACu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490044(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_490044;
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE2u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
L_48FFE6:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFAEu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFACu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
L_490044:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490046(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_490046;
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE2u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
L_48FFE6:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFAEu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFACu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(esi);
L_490046:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490047(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_490047;
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE2u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
L_48FFE6:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFAEu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFACu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_490047:
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_49004C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_49004C;
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE2u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
L_48FFE6:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFAEu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFACu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
L_49004C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_490053;
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE2u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
L_48FFE6:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFAEu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFACu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_490053:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490056(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_490056;
L_48FF00:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48FF35;
    goto L_48FF11;
L_48FF11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x80u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_49008C;
L_48FF35:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_49008C;
    goto L_48FF42;
L_48FF42:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_490003;
    goto L_48FF4A;
L_48FF4A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FF52u; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE2u), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFE0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFECu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48FF84;
    goto L_48FF7B;
L_48FF7B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF84u; SPILL(); f_516DF0(c); RELOAD();
L_48FF84:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FF8Fu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x48FFC8u; SPILL(); f_51D910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48FFE6;
    goto L_48FFD6;
L_48FFD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48FFDCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
L_48FFE6:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490003:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_490067;
    goto L_490007;
L_490007:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x49000Fu; SPILL(); f_431AA0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)((uint32_t)0x5C6368u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFAEu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFACu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490041;
    goto L_490038;
L_490038:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490041u; SPILL(); f_516DF0(c); RELOAD();
L_490041:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49004Cu; SPILL(); f_516DF0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
L_490056:
    esp -= 4; M32(esp) = 0x49005Bu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)0x44u);
    goto L_49008C;
L_490067:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49008C;
    goto L_49006E;
L_49006E:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_490085;
    goto L_490081;
L_490081:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_490085:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_49008C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_48FF00;
    goto L_490094;
L_490094:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4900B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4900B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C821Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4900E0u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5C821Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4900EFu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_490107;
    goto L_4900F7;
L_4900F7:
    { uint32_t v_ = 0x5C821Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x490104u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_490107:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC4u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
L_490112:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4901FF;
    goto L_49011A;
L_49011A:
    (void)sub32(TL32((uint32_t)(esi + 0xC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_490131;
    goto L_490123;
L_490123:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49012Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_490146;
    goto L_490131;
L_490131:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (!f.cf) goto L_4901FF;
    goto L_490141;
L_490141:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    goto L_490112;
L_490146:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4901FF;
    goto L_490157;
L_490157:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x5C8228u);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x5C8270u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x5C827Cu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x5C8248u);
L_490180:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + ebx*4 + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4901F3;
    goto L_49019A;
L_49019A:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4901F3;
    goto L_49019F;
L_49019F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4901A7u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4901B4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4901D0;
    goto L_4901BC;
L_4901BC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4901C8u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4901F3;
    goto L_4901D0;
L_4901D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4901F3;
    goto L_4901DD;
L_4901DD:
L_4901E0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4901F5;
    goto L_4901E9;
L_4901E9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4901E0;
    goto L_4901F3;
L_4901F3:
    eax = (uint32_t)(logic32(0, &f));
L_4901F5:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_490213;
    goto L_4901F9;
L_4901F9:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_490180;
    goto L_4901FF;
L_4901FF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49020Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_490213:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x490222u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596470u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x9Cu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_49026D;
    goto L_490268;
L_490268:
    eax = (uint32_t)((uint32_t)0x5C81DCu);
L_49026D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x490276u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4902D6;
    goto L_490281;
L_490281:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_490297;
    goto L_490285;
L_490285:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C81DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x490295u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4902D6;
L_490297:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4902C3;
    goto L_4902A1;
L_4902A1:
    (void)sub32(TL32((uint32_t)(0x79129Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4902C3;
    goto L_4902AA;
L_4902AA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4902B0u; SPILL(); f_4FD480(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4902C3;
    goto L_4902B4;
L_4902B4:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x84u)); esp -= 4; M32(esp) = 0x4902C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4902D6;
L_4902C3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(edi + 0x9Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x88u)); esp -= 4; M32(esp) = 0x4902D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4902D6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4902EE;
    goto L_4902E3;
L_4902E3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4902EBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4902EE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x490305u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x49032Cu; SPILL(); f_490BE0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_49034A;
    goto L_49033D;
L_49033D:
L_490340:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_490340;
    goto L_490347;
L_490347:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
L_49034A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(esi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_490374;
    goto L_490356;
L_490356:
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_490374;
    goto L_49035A;
L_49035A:
    esp -= 4; M32(esp) = 0x49035Fu; SPILL(); f_4916F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490369u; SPILL(); f_42EA30(c); RELOAD();
L_490369:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_490374:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_490369;
    goto L_490378;
L_490378:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_490380:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49038Eu; SPILL(); f_491420(c); RELOAD();
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_490380;
    goto L_490392;
L_490392:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4903A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4903A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5964C6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4903FB;
    goto L_4903D7;
L_4903D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4903E6u; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_4903FB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x490416u; SPILL(); f_4916F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490424u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596516u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49049B;
    goto L_490477;
L_490477:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490486u; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_49049B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4904B6u; SPILL(); f_490D30(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4904C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4904E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4904E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49051D;
    goto L_4904F4;
L_4904F4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
L_490500:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if ((!f.cf && !f.zf)) goto L_490511;
    goto L_490505;
L_490505:
    if (f.cf) goto L_49050C;
    goto L_490507;
L_490507:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), edi, &f);
    if (!f.cf) goto L_490511;
    goto L_49050C;
L_49050C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_490515;
L_490511:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_490515:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_490500;
    goto L_49051B;
L_49051B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_49051D:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_49053C;
    goto L_490521;
L_490521:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x14u)), &f);
    if (f.cf) goto L_49053C;
    goto L_490529;
L_490529:
    if ((!f.cf && !f.zf)) goto L_490532;
    goto L_49052B;
L_49052B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if (f.cf) goto L_49053C;
    goto L_490532;
L_490532:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_49053C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_490550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x49056Au; SPILL(); f_492180(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490578u; SPILL(); f_4811F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49058Fu; SPILL(); f_4269F0(c); RELOAD();
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4905A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4905A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4905BCu; SPILL(); f_490BE0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4905DA;
    goto L_4905CD;
L_4905CD:
L_4905D0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_4905D0;
    goto L_4905D7;
L_4905D7:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
L_4905DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(esi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_490604;
    goto L_4905E6;
L_4905E6:
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_490604;
    goto L_4905EA;
L_4905EA:
    esp -= 4; M32(esp) = 0x4905EFu; SPILL(); f_490FE0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4905F9u; SPILL(); f_42EA30(c); RELOAD();
L_4905F9:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_490604:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4905F9;
    goto L_490608;
L_490608:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_490610:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49061Eu; SPILL(); f_491570(c); RELOAD();
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_490610;
    goto L_490622;
L_490622:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_490630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596566u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49068B;
    goto L_490667;
L_490667:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490676u; SPILL(); f_42BAF0(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_49068B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4906A6u; SPILL(); f_490FE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4906B4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_490710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_490797;
    goto L_490722;
L_490722:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_490797;
    goto L_490728;
L_490728:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_49077A;
    goto L_490731;
L_490731:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_49077A;
    goto L_49073D;
L_49073D:
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0xFFFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_4907FB;
    goto L_490754;
L_490754:
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi)), &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49077Au; SPILL(); f_491630(c); RELOAD();
L_49077A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4907F0;
    goto L_490781;
L_490781:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFF0u), &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi)), &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x10u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_490797:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_4907E3;
    goto L_49079E;
L_49079E:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_4907E3;
    goto L_4907AA;
L_4907AA:
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_490805;
    goto L_4907BD;
L_4907BD:
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi)), &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4907E3u; SPILL(); f_491630(c); RELOAD();
L_4907E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4907F0;
    goto L_4907EA;
L_4907EA:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
L_4907F0:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x10u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4907FB:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490805u; SPILL(); f_5658FD(c); RELOAD();
L_490805:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49080Fu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x49080Fu);
    { SPILL(); f_490810(c); return; }
}

void f_490810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_49084B;
    goto L_490829;
L_490829:
L_490830:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x490838u; SPILL(); f_440950(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    TS8((uint32_t)(edi + 0x20u), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x28u, &f));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_490830;
    goto L_490848;
L_490848:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49084B:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x490857u; SPILL(); f_45EF20(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFD8u, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_490880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58EC50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_490915;
    goto L_4908AD;
L_4908AD:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4908F1;
    goto L_4908B3;
L_4908B3:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4908BCu; SPILL(); f_45EF20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)0x66666667u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi)), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4908DDu; SPILL(); f_45EC50(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_4908F1:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
L_490915:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_490930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_4909BD;
    goto L_490942;
L_490942:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4909BD;
    goto L_490948;
L_490948:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x3u, &f));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_49099D;
    goto L_490954;
L_490954:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_49099D;
    goto L_490960;
L_490960:
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)((uint32_t)0x1FFFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_490A25;
    goto L_490977;
L_490977:
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi)), &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49099Du; SPILL(); f_43ED30(c); RELOAD();
L_49099D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_490A1A;
    goto L_4909A4;
L_4909A4:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi*8)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi*8 + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x8u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4909BD:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_490A09;
    goto L_4909C4;
L_4909C4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_490A09;
    goto L_4909D0;
L_4909D0:
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)((uint32_t)0x1FFFFFFFu);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_490A2F;
    goto L_4909E3;
L_4909E3:
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi)), &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edx, &f);
    if (!f.cf) { edx = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490A09u; SPILL(); f_43ED30(c); RELOAD();
L_490A09:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_490A1A;
    goto L_490A10;
L_490A10:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_490A1A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x8u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_490A25:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490A2Fu; SPILL(); f_5658FD(c); RELOAD();
L_490A2F:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490A39u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x490A39u);
    { SPILL(); rt_call(c, 0x490A3Au); return; }
}

void f_490A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596590u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_490A85;
    goto L_490A77;
L_490A77:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_490A9B;
    goto L_490A80;
L_490A80:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
L_490A82:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
L_490A85:
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_490A9B:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x3u, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(edi, esi, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((!f.cf && !f.zf)) goto L_490AD2;
    goto L_490AB6;
L_490AB6:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490AC0u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    goto L_490A82;
L_490AD2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_490B11;
    goto L_490ADE;
L_490ADE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490AF0u; SPILL(); f_566BE0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490B03u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)((uint32_t)(esi + edi));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    goto L_490A82;
L_490B11:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_490B1C;
    goto L_490B15;
L_490B15:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490B1Cu; SPILL(); f_43EDF0(c); RELOAD();
L_490B1C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x490B2Cu; SPILL(); f_4781A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_490A85;
    goto L_490B34;
L_490B34:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490B4Fu; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esi + edi));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    goto L_490A85;
}

void f_490B64(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490B64:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x490B6Cu; SPILL(); f_478170(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490B75u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x490B75u);
    { SPILL(); rt_call(c, 0x490B76u); return; }
}

void f_490BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x490BF2u; SPILL(); f_472490(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(edi + 0x18u))), &f));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*8)));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esi = (uint32_t)((uint32_t)(esi + eax*4));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_490C10:
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_490C18;
    goto L_490C14;
L_490C14:
    eax = (uint32_t)(edi);
    goto L_490C1D;
L_490C18:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_490C1D:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_490C7C;
    goto L_490C21;
L_490C21:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_490C30;
    goto L_490C28;
L_490C28:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (f.zf) goto L_490C34;
    goto L_490C30;
L_490C30:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    goto L_490C10;
L_490C34:
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
L_490C40:
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_490C48;
    goto L_490C44;
L_490C44:
    ecx = (uint32_t)(edi);
    goto L_490C4D;
L_490C48:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_490C4D:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_490C62;
    goto L_490C51;
L_490C51:
    (void)sub32(eax, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_490C62;
    goto L_490C56;
L_490C56:
    (void)sub32(ebx, TL32((uint32_t)(edx + 0xCu)), &f);
    if (!f.zf) goto L_490C62;
    goto L_490C5B;
L_490C5B:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_490C40;
L_490C62:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_490C7C;
    goto L_490C69;
L_490C69:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_490C7C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_490C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5965D6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x490CDDu; SPILL(); f_492550(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x3F800000u));
    esp -= 4; M32(esp) = 0x490D0Eu; SPILL(); f_42EA30(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_490D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59661Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(esi, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_490DAB;
    goto L_490D6E;
L_490D6E:
L_490D70:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_490D9C;
    goto L_490D92;
L_490D92:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490D99u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_490D9C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490DA2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_490D70;
    goto L_490DAB;
L_490DAB:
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

void f_490E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, esi, &f);
    if ((f.cf || f.zf)) goto L_490E52;
    goto L_490E38;
L_490E38:
L_490E40:
    (void)sub32(esi, (uint32_t)0xFFFFFFFu, &f);
    if (!f.cf) goto L_490ED5;
    goto L_490E4C;
L_490E4C:
    esi = (uint32_t)(add32(esi, esi, &f));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_490E40;
    goto L_490E52;
L_490E52:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(ecx));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_490EB9;
    goto L_490E90;
L_490E90:
    (void)sub32(esi, (uint32_t)0xFFFFFFFu, &f);
    if (!f.cf) goto L_490EB9;
    goto L_490E98;
L_490E98:
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_490E90;
    goto L_490EB9;
L_490EB9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edi = (uint32_t)((uint32_t)(ecx + 0xCu));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi)), &f));
    ebx = (uint32_t)((uint32_t)(esi + esi));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_490EEA;
    goto L_490ECB;
L_490ECB:
    (void)sub32(ebx, (uint32_t)0x3FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_490EDF;
    goto L_490ED3;
L_490ED3:
    goto L_490F20;
L_490ED5:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_490E52;
    goto L_490EDD;
L_490EDD:
    goto L_490F2A;
L_490EDF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x490EE7u; SPILL(); f_42EB40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_490EEA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490F06u; SPILL(); f_42EC00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x490F17u; SPILL(); f_4914F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_490F20:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490F2Au; SPILL(); f_5658FD(c); RELOAD();
L_490F2A:
    { uint32_t v_ = 0x5C8254u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x490F34u; SPILL(); f_56591D(c); RELOAD();
    SPILL(); rt_int3(c, 0x490F34u);
    { SPILL(); rt_call(c, 0x490F35u); return; }
}

void f_490F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596666u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x490F8Du; SPILL(); f_4925F0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x3F800000u));
    esp -= 4; M32(esp) = 0x490FBEu; SPILL(); f_42EA30(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_490FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_490FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59669Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edi, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_491046;
    goto L_49101E;
L_49101E:
L_491020:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x491037u; SPILL(); f_43D780(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49103Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_491020;
    goto L_491046;
L_491046:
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

void f_4910C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4910C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, esi, &f);
    if ((f.cf || f.zf)) goto L_4910F2;
    goto L_4910D8;
L_4910D8:
L_4910E0:
    (void)sub32(esi, (uint32_t)0xFFFFFFFu, &f);
    if (!f.cf) goto L_491175;
    goto L_4910EC;
L_4910EC:
    esi = (uint32_t)(add32(esi, esi, &f));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_4910E0;
    goto L_4910F2;
L_4910F2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(ecx));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_491159;
    goto L_491130;
L_491130:
    (void)sub32(esi, (uint32_t)0xFFFFFFFu, &f);
    if (!f.cf) goto L_491159;
    goto L_491138;
L_491138:
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].u[0] = esi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_491130;
    goto L_491159;
L_491159:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edi = (uint32_t)((uint32_t)(ecx + 0xCu));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi)), &f));
    ebx = (uint32_t)((uint32_t)(esi + esi));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_49118A;
    goto L_49116B;
L_49116B:
    (void)sub32(ebx, (uint32_t)0x3FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_49117F;
    goto L_491173;
L_491173:
    goto L_4911C0;
L_491175:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_4910F2;
    goto L_49117D;
L_49117D:
    goto L_4911CA;
L_49117F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x491187u; SPILL(); f_42EB40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_49118A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4911A6u; SPILL(); f_42EC00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4911B7u; SPILL(); f_491530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4911C0:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4911CAu; SPILL(); f_5658FD(c); RELOAD();
L_4911CA:
    { uint32_t v_ = 0x5C8254u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4911D4u; SPILL(); f_56591D(c); RELOAD();
    SPILL(); rt_int3(c, 0x4911D4u);
    { SPILL(); rt_call(c, 0x4911D5u); return; }
}

void f_4911E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4911E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5966E6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x49122Du; SPILL(); f_492690(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x3F800000u));
    esp -= 4; M32(esp) = 0x49125Eu; SPILL(); f_42EA30(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_491280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491280:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4912D7;
    goto L_49128A;
L_49128A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4912A3;
    goto L_491292;
L_491292:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x491299u; SPILL(); f_4833E0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_491292;
    goto L_4912A3;
L_4912A3:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4912C2u; SPILL(); f_491780(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4912D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4912E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4912E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596710u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x1090u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x49131Bu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x491341u; SPILL(); f_492D40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4913A5;
    goto L_49136F;
L_49136F:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (f.zf) goto L_491386;
    goto L_491374;
L_491374:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49137Bu; SPILL(); f_4833E0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (!f.zf) goto L_491374;
    goto L_491386;
L_491386:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4913A5u; SPILL(); f_491780(c); RELOAD();
L_4913A5:
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0x1090u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFE8u)) * (int32_t)(uint32_t)0x1090u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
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

void f_4913D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4913D3:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4913DEu; SPILL(); f_491780(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4913E7u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4913E7u);
    { SPILL(); rt_call(c, 0x4913E8u); return; }
}

void f_4913F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4913F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (f.zf) goto L_491408;
    goto L_491403;
L_491403:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
L_491408:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_491420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596743u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491454u; SPILL(); f_472490(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0x4u)), edi, &f);
    ecx = (uint32_t)((uint32_t)(eax + edx*8));
    if (!f.zf) goto L_491482;
    goto L_491465;
L_491465:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_49147A;
    goto L_491469;
L_491469:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(eax));
    goto L_49148A;
L_49147A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_49148A;
L_491482:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_49148D;
    goto L_491486;
L_491486:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_49148A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_49148D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x8u)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4914C9;
    goto L_4914BF;
L_4914BF:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4914C6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4914C9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4914CFu; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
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

void f_4914F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4914F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), eax, &f);
    if (f.zf) goto L_491522;
    goto L_491505;
L_491505:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_491508:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49151Eu; SPILL(); f_491A60(c); RELOAD();
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_491508;
    goto L_491522;
L_491522:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_491530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), eax, &f);
    if (f.zf) goto L_491562;
    goto L_491545;
L_491545:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_491548:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49155Eu; SPILL(); f_491C40(c); RELOAD();
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_491548;
    goto L_491562;
L_491562:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_491570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59676Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4915A4u; SPILL(); f_472490(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0x4u)), edi, &f);
    ecx = (uint32_t)((uint32_t)(eax + edx*8));
    if (!f.zf) goto L_4915D2;
    goto L_4915B5;
L_4915B5:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_4915CA;
    goto L_4915B9;
L_4915B9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(eax));
    goto L_4915DA;
L_4915CA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_4915DA;
L_4915D2:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_4915DD;
    goto L_4915D6;
L_4915D6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4915DA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4915DD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x8u)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x491604u; SPILL(); f_43D780(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49160Au; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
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

void f_491630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596790u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x10u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49166Du; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x49168Du; SPILL(); f_492DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4916B1;
    goto L_4916A2;
L_4916A2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4916B1u; SPILL(); f_426F40(c); RELOAD();
L_4916B1:
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF0u), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi), (uint32_t)(eax));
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

