#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_4B8C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B8C8A;
    goto L_4B8C87;
L_4B8C87:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4B8C8A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4B8CA4;
    goto L_4B8C97;
L_4B8C97:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4B8CA4:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4B8CB7;
    goto L_4B8CAB;
L_4B8CAB:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4B8CB7:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4B8CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599238u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x4B8D00u; SPILL(); f_4B8F50(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0xCu), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4B8D4F;
    goto L_4B8D20;
L_4B8D20:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8D43u; SPILL(); f_4B95F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
L_4B8D4F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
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

void f_4B8D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8D70:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8D78u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8D84u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4B8D84u);
    { SPILL(); rt_call(c, 0x4B8D85u); return; }
}

void f_4B8D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599260u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)(((uint8_t)eax));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4B8DD7:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B8E11;
    goto L_4B8DDD;
L_4B8DDD:
    edi = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4B8DF4;
    goto L_4B8DE6;
L_4B8DE6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8DEDu; SPILL(); f_4B7E80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    goto L_4B8DFB;
L_4B8DF4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8DFBu; SPILL(); f_4B7E80(c); RELOAD();
L_4B8DFB:
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B8E09;
    goto L_4B8E02;
L_4B8E02:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    goto L_4B8DD7;
L_4B8E09:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    goto L_4B8DD7;
L_4B8E11:
    esi = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B8E5D;
    goto L_4B8E1A;
L_4B8E1A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4B8E52;
    goto L_4B8E23;
L_4B8E23:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4B8E2A:
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8E33u; SPILL(); f_4B9070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4B8E52:
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    esp -= 4; M32(esp) = 0x4B8E5Au; SPILL(); f_427410(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4B8E5D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8E67u; SPILL(); f_4B7E80(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B8E78;
    goto L_4B8E6E;
L_4B8E6E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFEBu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_4B8E2A;
L_4B8E78:
    esp -= 4; M32(esp) = 0x4B8E7Du; SPILL(); f_4B8FF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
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

void f_4B8E9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8E9A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8EA2u; SPILL(); f_4B8FF0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8EABu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4B8EABu);
    { SPILL(); rt_call(c, 0x4B8EACu); return; }
}

void f_4B8EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599285u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8EE4u; SPILL(); f_474120(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4B8F11;
    goto L_4B8EFE;
L_4B8EFE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
L_4B8F11:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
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

void f_4B8F32(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8F32:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8F3Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8F46u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4B8F46u);
    { SPILL(); rt_call(c, 0x4B8F47u); return; }
}

void f_4B8F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5992A0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x24u);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFDDu));
    esp -= 4; M32(esp) = 0x4B8F8Bu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4B8FA2;
    goto L_4B8F9E;
L_4B8F9E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_4B8FA2:
    ecx = (uint32_t)((uint32_t)(edx + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4B8FAD;
    goto L_4B8FA9;
L_4B8FA9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4B8FAD:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4B8FB8;
    goto L_4B8FB4;
L_4B8FB4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4B8FB8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edx);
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

void f_4B8FD3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8FD3:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8FDBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B8FE7u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4B8FE7u);
    { SPILL(); rt_call(c, 0x4B8FE8u); return; }
}

void f_4B8FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B8FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5992DBu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B9042u; SPILL(); f_4B7EE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B9050u; SPILL(); f_4F6DF0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B9056u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4B9070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B9070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59931Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x71C71C6u, &f);
    if (f.cf) goto L_4B90EF;
    goto L_4B90A1;
L_4B90A1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B90CEu; SPILL(); f_4B7EE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B90DCu; SPILL(); f_4F6DF0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B90E2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x5C5F34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B90EFu; SPILL(); f_5658FD(c); RELOAD();
L_4B90EF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4B9110;
    goto L_4B9102;
L_4B9102:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    goto L_4B912F;
L_4B9110:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9122;
    goto L_4B9116;
L_4B9116:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4B912F;
    goto L_4B911E;
L_4B911E:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    goto L_4B912F;
L_4B9122:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4B912F;
    goto L_4B912C;
L_4B912C:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
L_4B912F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B924A;
    goto L_4B913E;
L_4B913E:
L_4B9140:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4B91C0;
    goto L_4B914C;
L_4B914C:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B91C6;
    goto L_4B9155;
L_4B9155:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4B9164;
    goto L_4B915A;
L_4B915A:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B9164u; SPILL(); f_4B8C70(c); RELOAD();
L_4B9164:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B918E;
    goto L_4B918B;
L_4B918B:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_4B918E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4B91A6;
    goto L_4B919B;
L_4B919B:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    goto L_4B923A;
L_4B91A6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4B91B9;
    goto L_4B91AE;
L_4B91AE:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    goto L_4B923A;
L_4B91B9:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    goto L_4B923A;
L_4B91C0:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B91E0;
    goto L_4B91C6;
L_4B91C6:
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4B923D;
L_4B91E0:
    (void)sub32(esi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4B91EE;
    goto L_4B91E4;
L_4B91E4:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B91EEu; SPILL(); f_4B8C10(c); RELOAD();
L_4B91EE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B9218;
    goto L_4B9215;
L_4B9215:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_4B9218:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4B922A;
    goto L_4B9225;
L_4B9225:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_4B9238;
L_4B922A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4B9235;
    goto L_4B9231;
L_4B9231:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_4B9238;
L_4B9235:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_4B9238:
    TS32((uint32_t)(edx), (uint32_t)(ecx));
L_4B923A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4B923D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9140;
    goto L_4B924A;
L_4B924A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4B9270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B9270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599345u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x4B92A0u; SPILL(); f_427870(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0xCu), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(esi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4B92D9;
    goto L_4B92C0;
L_4B92C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
L_4B92D9:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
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

void f_4B92FA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B92FA:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B9302u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B930Eu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4B930Eu);
    { SPILL(); rt_call(c, 0x4B930Fu); return; }
}

void f_4B9310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B9310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599360u; esp -= 4; M32(esp) = v_; }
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
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)((uint8_t)0x1u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4B9358:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B9392;
    goto L_4B935E;
L_4B935E:
    ebx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4B9375;
    goto L_4B9367;
L_4B9367:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B936Eu; SPILL(); f_4B7E80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    goto L_4B937C;
L_4B9375:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B937Cu; SPILL(); f_4B7E80(c); RELOAD();
L_4B937C:
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B938A;
    goto L_4B9383;
L_4B9383:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    goto L_4B9358;
L_4B938A:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    goto L_4B9358;
L_4B9392:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFEBu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x4B93A6u; SPILL(); f_4B93E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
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

void f_4B93C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B93C5:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B93CDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B93D9u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4B93D9u);
    { SPILL(); rt_call(c, 0x4B93DAu); return; }
}

void f_4B93E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B93E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x7FFFFFEu, &f);
    if (!f.cf) goto L_4B95D4;
    goto L_4B93F5;
L_4B93F5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4B9416;
    goto L_4B9408;
L_4B9408:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    goto L_4B9435;
L_4B9416:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9428;
    goto L_4B941C;
L_4B941C:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4B9435;
    goto L_4B9424;
L_4B9424:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    goto L_4B9435;
L_4B9428:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4B9435;
    goto L_4B9432;
L_4B9432:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
L_4B9435:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B95C0;
    goto L_4B9444;
L_4B9444:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_4B9445:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_4B9500;
    goto L_4B9455;
L_4B9455:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9506;
    goto L_4B9462;
L_4B9462:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4B94A1;
    goto L_4B9467;
L_4B9467:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B947C;
    goto L_4B9479;
L_4B9479:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_4B947C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4B948E;
    goto L_4B9489;
L_4B9489:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_4B949C;
L_4B948E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4B9499;
    goto L_4B9495;
L_4B9495:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_4B949C;
L_4B9499:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
L_4B949C:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4B94A1:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B94CB;
    goto L_4B94C8;
L_4B94C8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4B94CB:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4B94E3;
    goto L_4B94D8;
L_4B94D8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4B95AF;
L_4B94E3:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4B94F6;
    goto L_4B94EB;
L_4B94EB:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4B95AF;
L_4B94F6:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4B95AF;
L_4B9500:
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B9523;
    goto L_4B9506;
L_4B9506:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4B95B2;
L_4B9523:
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4B9563;
    goto L_4B9527;
L_4B9527:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B953C;
    goto L_4B9539;
L_4B9539:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_4B953C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4B954E;
    goto L_4B9549;
L_4B9549:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_4B955D;
L_4B954E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4B955B;
    goto L_4B9556;
L_4B9556:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    goto L_4B955D;
L_4B955B:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_4B955D:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4B9563:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B958D;
    goto L_4B958A;
L_4B958A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4B958D:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4B959F;
    goto L_4B959A;
L_4B959A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    goto L_4B95AD;
L_4B959F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4B95AA;
    goto L_4B95A6;
L_4B95A6:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    goto L_4B95AD;
L_4B95AA:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
L_4B95AD:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_4B95AF:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
L_4B95B2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9445;
    goto L_4B95BF;
L_4B95BF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4B95C0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_4B95D4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B95DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x5C5F34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B95E9u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x4B95E9u);
    { SPILL(); rt_call(c, 0x4B95EAu); return; }
}

void f_4B95F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B95F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599388u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4B9632u; SPILL(); f_426FE0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4B9654u; SPILL(); f_4B96E0(c); RELOAD();
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B9694;
    goto L_4B9668;
L_4B9668:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B9674;
    goto L_4B9670;
L_4B9670:
    ecx = (uint32_t)(eax);
    goto L_4B9668;
L_4B9674:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_4B9680:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B968D;
    goto L_4B9689;
L_4B9689:
    ecx = (uint32_t)(eax);
    goto L_4B9680;
L_4B968D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_4B969B;
L_4B9694:
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
L_4B969B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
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

void f_4B96B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B96B8:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B96C9u; SPILL(); f_4B7EE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B96D2u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4B96D2u);
    { SPILL(); rt_call(c, 0x4B96D3u); return; }
}

void f_4B96E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B96E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5993B0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(ebx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B9773;
    goto L_4B971B;
L_4B971B:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B9724u; SPILL(); f_4B9270(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) { esi = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4B9753u; SPILL(); f_4B96E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4B9766u; SPILL(); f_4B96E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_4B9773:
    eax = (uint32_t)(esi);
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

void f_4B9789(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B9789:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x4B9794u; SPILL(); f_426FA0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B979Du; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4B979Du);
    { SPILL(); f_4B979E(c); return; }
}

void f_4B979E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B979E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x44u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x4B979Eu: goto L_4B979E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4B97B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B97B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5993E0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x4B97E5u; SPILL(); f_551140(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4B97F9;
    goto L_4B97EB;
L_4B97EB:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B97F6u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4B97F9:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4B9810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B9810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9F74;
    goto L_4B9823;
L_4B9823:
    (void)sub16(TL16((uint32_t)(ebx + 0x1DEu)), (uint16_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_4B983C;
    goto L_4B982D;
L_4B982D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B9835u; SPILL(); f_553230(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4B983C:
    (void)sub16(TL16((uint32_t)(ebx + 0x4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4B9F74;
    goto L_4B9847;
L_4B9847:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9856u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B9F74;
    goto L_4B985E;
L_4B985E:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4B986Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4B98BD;
    goto L_4B9870;
L_4B9870:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x4B987Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4B98BD;
    goto L_4B9882;
L_4B9882:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B98BD;
    goto L_4B9890;
L_4B9890:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B989Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B9F74;
    goto L_4B98A2;
L_4B98A2:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B98B6u; SPILL(); f_4C9DF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4B98BD:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_4B98E0:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9A3A;
    goto L_4B98ED;
L_4B98ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4B98FD;
    goto L_4B98F4;
L_4B98F4:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4B9A3A;
    goto L_4B98FD;
L_4B98FD:
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(edi);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x44u)));
    eax = (uint32_t)(((uint16_t)edx));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    edi = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9926u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4B9A0D;
    goto L_4B992E;
L_4B992E:
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)esi));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B994Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4B99DA;
    goto L_4B9954;
L_4B9954:
L_4B9960:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    eax = (uint32_t)(((uint16_t)edi));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_4B99DA;
    goto L_4B9976;
L_4B9976:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_4B999A;
    goto L_4B9985;
L_4B9985:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)eax), ((uint16_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    goto L_4B99A0;
L_4B999A:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), ((uint16_t)edx), &f));
L_4B99A0:
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(((uint16_t)ecx));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_4B99FB;
    goto L_4B99C6;
L_4B99C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(((uint16_t)eax));
L_4B99CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4B99CF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B99D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B9960;
    goto L_4B99DA;
L_4B99DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B99E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B9A41;
    goto L_4B99E8;
L_4B99E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)esi)));
    TS16((uint32_t)(ebx + 0x210u), (uint16_t)(((uint16_t)eax)));
    goto L_4B9EE3;
L_4B99FB:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_4B99CC;
    goto L_4B9A01;
L_4B9A01:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    goto L_4B99CF;
L_4B9A0D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ebx + 0xCu)), &f);
    if (!f.zf) goto L_4B9A41;
    goto L_4B9A16;
L_4B9A16:
    edx = (uint32_t)(TL16((uint32_t)(ebx + 0x210u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.sf) goto L_4B9A41;
    goto L_4B9A22;
L_4B9A22:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)edx));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_4B9A41;
    goto L_4B9A30;
L_4B9A30:
    eax = (uint32_t)((uint32_t)(edx + edi));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)eax)));
L_4B9A3A:
    TS16((uint32_t)(ebx + 0x210u), (uint16_t)(((uint16_t)ecx)));
L_4B9A41:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_4B9EE3;
    goto L_4B9A4D;
L_4B9A4D:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4B9F7Cu)); goto L_dispatch; }
L_4B9A54:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9B72;
    goto L_4B9A61;
L_4B9A61:
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_4B9A70:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_4B9B06;
    goto L_4B9A86;
L_4B9A86:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9B5E;
    goto L_4B9A93;
L_4B9A93:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9B06;
    goto L_4B9A9C;
L_4B9A9C:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9AA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4B9B06;
    goto L_4B9AAB;
L_4B9AAB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ebx + 0x1DEu)), &f);
    if (!f.cf) goto L_4B9AE8;
    goto L_4B9AC1;
L_4B9AC1:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4B9AE8;
    goto L_4B9AC6;
L_4B9AC6:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9AD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4B9AE8;
    goto L_4B9AD8;
L_4B9AD8:
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ebx + 0x1DEu)), &f);
    if (f.cf) goto L_4B9AC1;
    goto L_4B9AE8;
L_4B9AE8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(((uint16_t)edi));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_4B9B03;
    goto L_4B9AFE;
L_4B9AFE:
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_4B9B03:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4B9B06:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_4B9B17;
    goto L_4B9B14;
L_4B9B14:
    eax = (uint32_t)(((uint16_t)edi));
L_4B9B17:
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9B2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4B9B42;
    goto L_4B9B2E;
L_4B9B2E:
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_4B9B3E;
    goto L_4B9B33;
L_4B9B33:
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4B9B42;
    goto L_4B9B3E;
L_4B9B3E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4B9B47;
L_4B9B42:
    eax = (uint32_t)((uint32_t)0x1u);
L_4B9B47:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ebx + 0x1DEu)), &f);
    if (f.cf) goto L_4B9A70;
    goto L_4B9B5C;
L_4B9B5C:
    goto L_4B9B60;
L_4B9B5E:
    edx = (uint32_t)(logic32(0, &f));
L_4B9B60:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ebx + 0x1DEu)), &f);
    if (!f.zf) goto L_4B9EE3;
    goto L_4B9B6D;
L_4B9B6D:
    goto L_4B9EDF;
L_4B9B72:
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x20Cu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (f.zf) goto L_4B9C05;
    goto L_4B9B90;
L_4B9B90:
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_4B9C05;
    goto L_4B9B95;
L_4B9B95:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edi = (uint32_t)(((uint16_t)edx));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.zf) goto L_4B9BAC;
    goto L_4B9BAA;
L_4B9BAA:
    edi = (uint32_t)(ecx);
L_4B9BAC:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(((uint16_t)edx));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.cf) goto L_4B9C09;
    goto L_4B9BC8;
L_4B9BC8:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9C1C;
    goto L_4B9BD1;
L_4B9BD1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9BDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B9C1C;
    goto L_4B9BE3;
L_4B9BE3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    TS16((uint32_t)(ebx + 0x210u), (uint16_t)(((uint16_t)edx)));
L_4B9C05:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4B9C09:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_4B9EFF;
    goto L_4B9C13;
L_4B9C13:
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)esi)));
    goto L_4B9EE3;
L_4B9C1C:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)esi), TL16((uint32_t)(ebx + 0x1DEu)), &f));
    goto L_4B9C09;
L_4B9C25:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9D0C;
    goto L_4B9C32;
L_4B9C32:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_4B9C40:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_4B9C8E;
    goto L_4B9C4A;
L_4B9C4A:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x20Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9CF4;
    goto L_4B9C59;
L_4B9C59:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9C8E;
    goto L_4B9C62;
L_4B9C62:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9C6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4B9C8E;
    goto L_4B9C71;
L_4B9C71:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)eax), ((uint16_t)edx), &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4B9CE8;
    goto L_4B9C8E;
L_4B9C8E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    edi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_4B9CA1;
    goto L_4B9C9E;
L_4B9C9E:
    edi = (uint32_t)(((uint16_t)esi));
L_4B9CA1:
    eax = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9CB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4B9CCD;
    goto L_4B9CB9;
L_4B9CB9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4B9CD6;
    goto L_4B9CC2;
L_4B9CC2:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B9CD6;
    goto L_4B9CCD;
L_4B9CCD:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)(((uint16_t)edi));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_4B9CD6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ebx + 0x1DEu)), &f);
    if (f.cf) goto L_4B9C40;
    goto L_4B9CE6;
L_4B9CE6:
    goto L_4B9CF6;
L_4B9CE8:
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    esi = (uint32_t)(((uint16_t)edx));
    goto L_4B9CF6;
L_4B9CF4:
    edi = (uint32_t)(logic32(0, &f));
L_4B9CF6:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ebx + 0x1DEu)), &f);
    if (!f.zf) goto L_4B9EE3;
    goto L_4B9D03;
L_4B9D03:
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)esi)));
    goto L_4B9EE3;
L_4B9D0C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), TL16((uint32_t)(ebx + 0xCu)), &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x20Cu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(((uint16_t)eax));
    if (f.zf) goto L_4B9D8A;
    goto L_4B9D23;
L_4B9D23:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_4B9D8A;
    goto L_4B9D2C;
L_4B9D2C:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9D78;
    goto L_4B9D35;
L_4B9D35:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9D40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B9D78;
    goto L_4B9D44;
L_4B9D44:
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_4B9D78;
    goto L_4B9D66;
L_4B9D66:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebx + 0x210u), (uint16_t)(((uint16_t)ecx)));
    goto L_4B9D8A;
L_4B9D78:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(((uint16_t)edx));
L_4B9D8A:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_4B9EFF;
    goto L_4B9D94;
L_4B9D94:
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)eax)));
    goto L_4B9EE3;
L_4B9D9D:
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x20Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B9DF5;
    goto L_4B9DB4;
L_4B9DB4:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9DCA;
    goto L_4B9DBD;
L_4B9DBD:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.zf) goto L_4B9DF5;
    goto L_4B9DC2;
L_4B9DC2:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    goto L_4B9DF2;
L_4B9DCA:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4B9DF5;
    goto L_4B9DDB;
L_4B9DDB:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_4B9DF5;
    goto L_4B9DF1;
L_4B9DF1:
    eax = (uint32_t)(dec32(eax, &f));
L_4B9DF2:
    edi = (uint32_t)(((uint16_t)eax));
L_4B9DF5:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_4B9EFF;
    goto L_4B9DFF;
L_4B9DFF:
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)edi));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_4B9EDF;
    goto L_4B9E1F;
L_4B9E1F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    goto L_4B9ED4;
L_4B9E28:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x20Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edi = (uint32_t)(((uint16_t)eax));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4B9EAE;
    goto L_4B9E3F;
L_4B9E3F:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebx + 0x20Du)), ((uint8_t)edx), &f);
    if (f.zf) goto L_4B9E5B;
    goto L_4B9E49;
L_4B9E49:
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) { edx = (uint32_t)(eax); }
    edi = (uint32_t)(((uint16_t)edx));
    goto L_4B9EAE;
L_4B9E5B:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_4B9E87;
    goto L_4B9E7D;
L_4B9E7D:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(((uint16_t)eax));
    goto L_4B9EAE;
L_4B9E87:
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), ecx, &f);
    if ((f.sf != f.of)) goto L_4B9EAE;
    goto L_4B9E95;
L_4B9E95:
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(((uint16_t)edx));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4B9EA9;
    goto L_4B9EA2;
L_4B9EA2:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
L_4B9EA9:
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(((uint16_t)esi));
L_4B9EAE:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_4B9EFF;
    goto L_4B9EB4;
L_4B9EB4:
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)edi));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4B9EDF;
    goto L_4B9ED0;
L_4B9ED0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
L_4B9ED4:
    if (!f.zf) goto L_4B9EDF;
    goto L_4B9ED6;
L_4B9ED6:
    (void)sub8(TL8((uint32_t)(ebx + 0x20Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4B9EFF;
    goto L_4B9EDF;
L_4B9EDF:
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)edi)));
L_4B9EE3:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9EF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4B98E0;
    goto L_4B9EFF;
L_4B9EFF:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4B9F0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4B9F19;
    goto L_4B9F15;
L_4B9F15:
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)esi)));
L_4B9F19:
    (void)sub16(TL16((uint32_t)(ebx + 0xCu)), ((uint16_t)esi), &f);
    if (f.zf) goto L_4B9F53;
    goto L_4B9F1F;
L_4B9F1F:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4B9F33u; SPILL(); f_4C9DF0(c); RELOAD();
    (void)sub16(TL16((uint32_t)(ebx + 0xCu)), ((uint16_t)esi), &f);
    if (f.zf) goto L_4B9F53;
    goto L_4B9F39;
L_4B9F39:
    esi = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4B9F45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4B9F53;
    goto L_4B9F4A;
L_4B9F4A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x4B9F53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4B9F53:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4B9F60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4B9F74;
    goto L_4B9F67;
L_4B9F67:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x4B9F74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4B9F74:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4B9810u: goto L_4B9810; case 0x4B9823u: goto L_4B9823; case 0x4B982Du: goto L_4B982D; case 0x4B983Cu: goto L_4B983C; case 0x4B9847u: goto L_4B9847; case 0x4B985Eu: goto L_4B985E; case 0x4B9870u: goto L_4B9870; case 0x4B9882u: goto L_4B9882; case 0x4B9890u: goto L_4B9890; case 0x4B98A2u: goto L_4B98A2; case 0x4B98BDu: goto L_4B98BD; case 0x4B98E0u: goto L_4B98E0; case 0x4B98EDu: goto L_4B98ED; case 0x4B98F4u: goto L_4B98F4; case 0x4B98FDu: goto L_4B98FD; case 0x4B992Eu: goto L_4B992E; case 0x4B9954u: goto L_4B9954; case 0x4B9960u: goto L_4B9960; case 0x4B9976u: goto L_4B9976; case 0x4B9985u: goto L_4B9985; case 0x4B999Au: goto L_4B999A; case 0x4B99A0u: goto L_4B99A0; case 0x4B99C6u: goto L_4B99C6; case 0x4B99CCu: goto L_4B99CC; case 0x4B99CFu: goto L_4B99CF; case 0x4B99DAu: goto L_4B99DA; case 0x4B99E8u: goto L_4B99E8; case 0x4B99FBu: goto L_4B99FB; case 0x4B9A01u: goto L_4B9A01; case 0x4B9A0Du: goto L_4B9A0D; case 0x4B9A16u: goto L_4B9A16; case 0x4B9A22u: goto L_4B9A22; case 0x4B9A30u: goto L_4B9A30; case 0x4B9A3Au: goto L_4B9A3A; case 0x4B9A41u: goto L_4B9A41; case 0x4B9A4Du: goto L_4B9A4D; case 0x4B9A54u: goto L_4B9A54; case 0x4B9A61u: goto L_4B9A61; case 0x4B9A70u: goto L_4B9A70; case 0x4B9A86u: goto L_4B9A86; case 0x4B9A93u: goto L_4B9A93; case 0x4B9A9Cu: goto L_4B9A9C; case 0x4B9AABu: goto L_4B9AAB; case 0x4B9AC1u: goto L_4B9AC1; case 0x4B9AC6u: goto L_4B9AC6; case 0x4B9AD8u: goto L_4B9AD8; case 0x4B9AE8u: goto L_4B9AE8; case 0x4B9AFEu: goto L_4B9AFE; case 0x4B9B03u: goto L_4B9B03; case 0x4B9B06u: goto L_4B9B06; case 0x4B9B14u: goto L_4B9B14; case 0x4B9B17u: goto L_4B9B17; case 0x4B9B2Eu: goto L_4B9B2E; case 0x4B9B33u: goto L_4B9B33; case 0x4B9B3Eu: goto L_4B9B3E; case 0x4B9B42u: goto L_4B9B42; case 0x4B9B47u: goto L_4B9B47; case 0x4B9B5Cu: goto L_4B9B5C; case 0x4B9B5Eu: goto L_4B9B5E; case 0x4B9B60u: goto L_4B9B60; case 0x4B9B6Du: goto L_4B9B6D; case 0x4B9B72u: goto L_4B9B72; case 0x4B9B90u: goto L_4B9B90; case 0x4B9B95u: goto L_4B9B95; case 0x4B9BAAu: goto L_4B9BAA; case 0x4B9BACu: goto L_4B9BAC; case 0x4B9BC8u: goto L_4B9BC8; case 0x4B9BD1u: goto L_4B9BD1; case 0x4B9BE3u: goto L_4B9BE3; case 0x4B9C05u: goto L_4B9C05; case 0x4B9C09u: goto L_4B9C09; case 0x4B9C13u: goto L_4B9C13; case 0x4B9C1Cu: goto L_4B9C1C; case 0x4B9C25u: goto L_4B9C25; case 0x4B9C32u: goto L_4B9C32; case 0x4B9C40u: goto L_4B9C40; case 0x4B9C4Au: goto L_4B9C4A; case 0x4B9C59u: goto L_4B9C59; case 0x4B9C62u: goto L_4B9C62; case 0x4B9C71u: goto L_4B9C71; case 0x4B9C8Eu: goto L_4B9C8E; case 0x4B9C9Eu: goto L_4B9C9E; case 0x4B9CA1u: goto L_4B9CA1; case 0x4B9CB9u: goto L_4B9CB9; case 0x4B9CC2u: goto L_4B9CC2; case 0x4B9CCDu: goto L_4B9CCD; case 0x4B9CD6u: goto L_4B9CD6; case 0x4B9CE6u: goto L_4B9CE6; case 0x4B9CE8u: goto L_4B9CE8; case 0x4B9CF4u: goto L_4B9CF4; case 0x4B9CF6u: goto L_4B9CF6; case 0x4B9D03u: goto L_4B9D03; case 0x4B9D0Cu: goto L_4B9D0C; case 0x4B9D23u: goto L_4B9D23; case 0x4B9D2Cu: goto L_4B9D2C; case 0x4B9D35u: goto L_4B9D35; case 0x4B9D44u: goto L_4B9D44; case 0x4B9D66u: goto L_4B9D66; case 0x4B9D78u: goto L_4B9D78; case 0x4B9D8Au: goto L_4B9D8A; case 0x4B9D94u: goto L_4B9D94; case 0x4B9D9Du: goto L_4B9D9D; case 0x4B9DB4u: goto L_4B9DB4; case 0x4B9DBDu: goto L_4B9DBD; case 0x4B9DC2u: goto L_4B9DC2; case 0x4B9DCAu: goto L_4B9DCA; case 0x4B9DDBu: goto L_4B9DDB; case 0x4B9DF1u: goto L_4B9DF1; case 0x4B9DF2u: goto L_4B9DF2; case 0x4B9DF5u: goto L_4B9DF5; case 0x4B9DFFu: goto L_4B9DFF; case 0x4B9E1Fu: goto L_4B9E1F; case 0x4B9E28u: goto L_4B9E28; case 0x4B9E3Fu: goto L_4B9E3F; case 0x4B9E49u: goto L_4B9E49; case 0x4B9E5Bu: goto L_4B9E5B; case 0x4B9E7Du: goto L_4B9E7D; case 0x4B9E87u: goto L_4B9E87; case 0x4B9E95u: goto L_4B9E95; case 0x4B9EA2u: goto L_4B9EA2; case 0x4B9EA9u: goto L_4B9EA9; case 0x4B9EAEu: goto L_4B9EAE; case 0x4B9EB4u: goto L_4B9EB4; case 0x4B9ED0u: goto L_4B9ED0; case 0x4B9ED4u: goto L_4B9ED4; case 0x4B9ED6u: goto L_4B9ED6; case 0x4B9EDFu: goto L_4B9EDF; case 0x4B9EE3u: goto L_4B9EE3; case 0x4B9EFFu: goto L_4B9EFF; case 0x4B9F15u: goto L_4B9F15; case 0x4B9F19u: goto L_4B9F19; case 0x4B9F1Fu: goto L_4B9F1F; case 0x4B9F39u: goto L_4B9F39; case 0x4B9F4Au: goto L_4B9F4A; case 0x4B9F53u: goto L_4B9F53; case 0x4B9F67u: goto L_4B9F67; case 0x4B9F74u: goto L_4B9F74; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4B9F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B9F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(ecx + 0x210u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_553160;
L_553160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_553225;
    goto L_553171;
L_553171:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x553180u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553225;
    goto L_553188;
L_553188:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_553224;
    goto L_553198;
L_553198:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_553224;
    goto L_5531A4;
L_5531A4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5531AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553224;
    goto L_5531B3;
L_5531B3:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x5531DFu; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_553205;
    goto L_5531EC;
L_5531EC:
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5531F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553205;
    goto L_5531FC;
L_5531FC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x553205u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_553205:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x553212u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553224;
    goto L_553217;
L_553217:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x553224u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_553224:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_553225:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4B9FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4B9FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599408u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x4B9FDEu; SPILL(); f_552FE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x20Cu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB118u));
    ecx = (uint32_t)((uint32_t)0x40u);
L_4B9FF6:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + 0x8u));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4B9FF6;
    goto L_4BA006;
L_4BA006:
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

void f_4BA020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5993E0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x4BA055u; SPILL(); f_551140(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BA069;
    goto L_4BA05B;
L_4BA05B:
    { uint32_t v_ = 0x40Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BA066u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BA069:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BA080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4BA211;
    goto L_4BA092;
L_4BA092:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BA0A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BA211;
    goto L_4BA0A9;
L_4BA0A9:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
L_4BA0D0:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_4BA1A0;
    goto L_4BA0D9;
L_4BA0D9:
    { jt_ = TL32((uint32_t)(edi*4 + 0x4BA218u)); goto L_dispatch; }
L_4BA0E0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(esi + eax*8 + 0x20Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BA196;
    goto L_4BA0F5;
L_4BA0F5:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BA104u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BA0E0;
    goto L_4BA108;
L_4BA108:
    goto L_4BA1B7;
L_4BA110:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(esi + eax*8 + 0x20Eu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BA196;
    goto L_4BA121;
L_4BA121:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BA130u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BA110;
    goto L_4BA134;
L_4BA134:
    goto L_4BA1B7;
L_4BA140:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(esi + eax*8 + 0x210u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BA196;
    goto L_4BA151;
L_4BA151:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BA160u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BA140;
    goto L_4BA164;
L_4BA164:
    goto L_4BA1B7;
L_4BA170:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(esi + eax*8 + 0x212u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BA196;
    goto L_4BA181;
L_4BA181:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BA190u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BA170;
    goto L_4BA194;
L_4BA194:
    goto L_4BA1B7;
L_4BA196:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x4u)), &f);
    if (!f.cf) goto L_4BA1A0;
    goto L_4BA19C;
L_4BA19C:
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
L_4BA1A0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BA1AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BA0D0;
    goto L_4BA1B7;
L_4BA1B7:
    (void)sub16(TL16((uint32_t)(esi + 0xCu)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_4BA1F0;
    goto L_4BA1BD;
L_4BA1BD:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BA1D1u; SPILL(); f_4C9DF0(c); RELOAD();
    (void)sub16(TL16((uint32_t)(esi + 0xCu)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_4BA1F0;
    goto L_4BA1D7;
L_4BA1D7:
    edi = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4BA1E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4BA1F0;
    goto L_4BA1E7;
L_4BA1E7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x4BA1F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BA1F0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4BA1FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4BA211;
    goto L_4BA204;
L_4BA204:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x4BA211u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BA211:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4BA080u: goto L_4BA080; case 0x4BA092u: goto L_4BA092; case 0x4BA0A9u: goto L_4BA0A9; case 0x4BA0D0u: goto L_4BA0D0; case 0x4BA0D9u: goto L_4BA0D9; case 0x4BA0E0u: goto L_4BA0E0; case 0x4BA0F5u: goto L_4BA0F5; case 0x4BA108u: goto L_4BA108; case 0x4BA110u: goto L_4BA110; case 0x4BA121u: goto L_4BA121; case 0x4BA134u: goto L_4BA134; case 0x4BA140u: goto L_4BA140; case 0x4BA151u: goto L_4BA151; case 0x4BA164u: goto L_4BA164; case 0x4BA170u: goto L_4BA170; case 0x4BA181u: goto L_4BA181; case 0x4BA194u: goto L_4BA194; case 0x4BA196u: goto L_4BA196; case 0x4BA19Cu: goto L_4BA19C; case 0x4BA1A0u: goto L_4BA1A0; case 0x4BA1B7u: goto L_4BA1B7; case 0x4BA1BDu: goto L_4BA1BD; case 0x4BA1D7u: goto L_4BA1D7; case 0x4BA1E7u: goto L_4BA1E7; case 0x4BA1F0u: goto L_4BA1F0; case 0x4BA204u: goto L_4BA204; case 0x4BA211u: goto L_4BA211; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4BA1BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA1BA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x74u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ ebx), &f));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x633ABCu)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BA1D1u; SPILL(); f_4C9DF0(c); RELOAD();
    (void)sub16(TL16((uint32_t)(esi + 0xCu)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_4BA1F0;
    goto L_4BA1D7;
L_4BA1D7:
    edi = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4BA1E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4BA1F0;
    goto L_4BA1E7;
L_4BA1E7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x4BA1F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BA1F0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4BA1FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4BA211;
    goto L_4BA204;
L_4BA204:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x4BA211u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BA211:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BA218(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA218:
    if (--ecx && !f.zf) { SPILL(); f_4BA1BA(c); return; }
    { SPILL(); rt_call(c, 0x4BA21Au); return; }
    ebx = (uint32_t)(dec32(ebx, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0xA140004Bu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    TS8((uint32_t)(eax + 0xFFFFFFA1u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFA1u)), ((uint8_t)(edx >> 8)), &f)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x4BA229u);
    { SPILL(); rt_call(c, 0x4BA22Au); return; }
}

void f_4BA230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA230:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BA247;
    goto L_4BA239;
L_4BA239:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x190u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BA247;
    goto L_4BA243;
L_4BA243:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    esp += 4; SPILL(); return;
L_4BA247:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_4BA250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)((uint32_t)0x139u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_4BA270:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA295u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA300;
    goto L_4BA2A0;
L_4BA2A0:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BA2B5;
    goto L_4BA2A7;
L_4BA2A7:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BA2B5;
    goto L_4BA2AE;
L_4BA2AE:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BA300;
    goto L_4BA2B5;
L_4BA2B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BA300;
    goto L_4BA2BE;
L_4BA2BE:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Du; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA2E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA300;
    goto L_4BA2EE;
L_4BA2EE:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x4BA2F6u; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(((uint16_t)edx));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_4BA317;
    goto L_4BA300;
L_4BA300:
    eax = (uint32_t)((uint32_t)0x13Cu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_4BA270;
    goto L_4BA30E;
L_4BA30E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA317:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BA320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80000000u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x138u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA352u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA406;
    goto L_4BA360;
L_4BA360:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BA379;
    goto L_4BA367;
L_4BA367:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BA379;
    goto L_4BA36E;
L_4BA36E:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BA406;
    goto L_4BA379;
L_4BA379:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BA406;
    goto L_4BA384;
L_4BA384:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80000000u);
    { uint32_t v_ = 0x149u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA3A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA3FE;
    goto L_4BA3AF;
L_4BA3AF:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BA3C4;
    goto L_4BA3B6;
L_4BA3B6:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BA3C4;
    goto L_4BA3BD;
L_4BA3BD:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BA3FE;
    goto L_4BA3C4;
L_4BA3C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BA3FE;
    goto L_4BA3CB;
L_4BA3CB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Au; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA3EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA3FE;
    goto L_4BA3F3;
L_4BA3F3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x4BA3FBu; SPILL(); f_515E50(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_4BA3FE:
    eax = (uint32_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA406:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA42Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA448;
    goto L_4BA438;
L_4BA438:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x4BA440u; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA448:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BA450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BA463u; SPILL(); f_4BA250(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4BA4E1;
    goto L_4BA469;
L_4BA469:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4BA471:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub16(((uint16_t)edx), (uint16_t)0x1Eu, &f);
    if (!f.cf) goto L_4BA4D5;
    goto L_4BA478;
L_4BA478:
    ecx = (uint32_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(((uint16_t)edi));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(ebx >> 8)), ((uint8_t)ecx), &f)) << 8);
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    esi = (uint32_t)(((uint16_t)edx));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BA4A7;
    goto L_4BA49F;
L_4BA49F:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4BA4A7;
    goto L_4BA4A4;
L_4BA4A4:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
L_4BA4A7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BA4C7;
    goto L_4BA4AF;
L_4BA4AF:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_4BA4BB;
    goto L_4BA4B7;
L_4BA4B7:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BA4C7;
L_4BA4BB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4BA4C7:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BA471;
    goto L_4BA4CB;
L_4BA4CB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA4D5:
    edx = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA4E1:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA50Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA5C7;
    goto L_4BA518;
L_4BA518:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BA531;
    goto L_4BA51F;
L_4BA51F:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BA531;
    goto L_4BA526;
L_4BA526:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BA5C7;
    goto L_4BA531;
L_4BA531:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BA5C7;
    goto L_4BA53E;
L_4BA53E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BA5C7;
    goto L_4BA548;
L_4BA548:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BA54Fu; SPILL(); f_4BA320(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x1Cu, &f);
    if ((!f.cf && !f.zf)) goto L_4BA584;
    goto L_4BA55B;
L_4BA55B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x20u)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA584;
    goto L_4BA56C;
L_4BA56C:
    esp -= 4; M32(esp) = 0x4BA571u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BA584;
    goto L_4BA575;
L_4BA575:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA584:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)0x1u);
L_4BA590:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA5AA;
    goto L_4BA5A1;
L_4BA5A1:
    esp -= 4; M32(esp) = 0x4BA5A6u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BA5BA;
    goto L_4BA5AA;
L_4BA5AA:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub16(((uint16_t)edx), (uint16_t)0x1Eu, &f);
    if (f.cf) goto L_4BA590;
    goto L_4BA5B1;
L_4BA5B1:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA5BA:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA5C7:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BA5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA5E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4BA5F0u; SPILL(); f_4BA250(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BA675;
    goto L_4BA5F6;
L_4BA5F6:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edi = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    ecx = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
L_4BA610:
    ebx = (uint32_t)(inc32(ebx, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1Eu, &f);
    if (!f.cf) { ebx = (uint32_t)(edi); }
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(edx >> 8)), ((uint8_t)ecx), &f)) << 8);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)(((uint8_t)(edx >> 8)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BA63E;
    goto L_4BA636;
L_4BA636:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_4BA63E;
    goto L_4BA63B;
L_4BA63B:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4BA63E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BA667;
    goto L_4BA646;
L_4BA646:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (f.cf) goto L_4BA652;
    goto L_4BA64E;
L_4BA64E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BA664;
L_4BA652:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx)));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_4BA664:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu))) << 8);
L_4BA667:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4BA610;
    goto L_4BA66B;
L_4BA66B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA675:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA69Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA728;
    goto L_4BA6AA;
L_4BA6AA:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BA6BF;
    goto L_4BA6B1;
L_4BA6B1:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BA6BF;
    goto L_4BA6B8;
L_4BA6B8:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BA728;
    goto L_4BA6BF;
L_4BA6BF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4BA728;
    goto L_4BA6C6;
L_4BA6C6:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BA728;
    goto L_4BA6D0;
L_4BA6D0:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    edi = (uint32_t)((uint32_t)0x1u);
L_4BA6E0:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(edi);
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1Eu, &f);
    eax = (uint32_t)(((uint16_t)ecx));
    if (f.cf) { edx = (uint32_t)(eax); }
    edx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA709;
    goto L_4BA700;
L_4BA700:
    esp -= 4; M32(esp) = 0x4BA705u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BA71C;
    goto L_4BA709;
L_4BA709:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1Du, &f);
    if (f.cf) goto L_4BA6E0;
    goto L_4BA711;
L_4BA711:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA71C:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA728:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BA740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4BA750u; SPILL(); f_4BA250(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BA7DB;
    goto L_4BA75A;
L_4BA75A:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    edi = (uint32_t)((uint32_t)0x1Eu);
    ebx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    ecx = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)((uint32_t)(eax + ecx*4));
L_4BA771:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1u, &f);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    if ((f.cf || f.zf)) { ebx = (uint32_t)(edi); }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFu, &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(edx >> 8)), ((uint8_t)ecx), &f)) << 8);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)(((uint8_t)(edx >> 8)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BA7A4;
    goto L_4BA79C;
L_4BA79C:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_4BA7A4;
    goto L_4BA7A1;
L_4BA7A1:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4BA7A4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BA7CD;
    goto L_4BA7AC;
L_4BA7AC:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (f.cf) goto L_4BA7B8;
    goto L_4BA7B4;
L_4BA7B4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BA7CA;
L_4BA7B8:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx)));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_4BA7CA:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu))) << 8);
L_4BA7CD:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4BA771;
    goto L_4BA7D1;
L_4BA7D1:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA7DB:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA802u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA885;
    goto L_4BA80C;
L_4BA80C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BA821;
    goto L_4BA813;
L_4BA813:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BA821;
    goto L_4BA81A;
L_4BA81A:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BA885;
    goto L_4BA821;
L_4BA821:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BA885;
    goto L_4BA828;
L_4BA828:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BA885;
    goto L_4BA832;
L_4BA832:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edi = (uint32_t)((uint32_t)0x1Eu);
L_4BA840:
    (void)sub16(((uint16_t)edx), (uint16_t)0x1u, &f);
    if ((f.cf || f.zf)) { edx = (uint32_t)(edi); }
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFu, &f));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA867;
    goto L_4BA85E;
L_4BA85E:
    esp -= 4; M32(esp) = 0x4BA863u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BA878;
    goto L_4BA867;
L_4BA867:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x1Du, &f);
    if (f.cf) goto L_4BA840;
    goto L_4BA86D;
L_4BA86D:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA878:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA885:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BA8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80000000u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x138u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA8D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA938;
    goto L_4BA8DC;
L_4BA8DC:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BA8F1;
    goto L_4BA8E3;
L_4BA8E3:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BA8F1;
    goto L_4BA8EA;
L_4BA8EA:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BA938;
    goto L_4BA8F1;
L_4BA8F1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BA938;
    goto L_4BA8F8;
L_4BA8F8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x141u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA91Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA938;
    goto L_4BA928;
L_4BA928:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x4BA930u; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA938:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x141u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BA961u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BA97A;
    goto L_4BA96A;
L_4BA96A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x4BA972u; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BA97A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BA990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BA990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4BA9A0u; SPILL(); f_4BA250(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BAA2A;
    goto L_4BA9AA;
L_4BA9AA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)0x1u);
L_4BA9B2:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub16(((uint16_t)edx), (uint16_t)0x57u, &f);
    if (!f.cf) goto L_4BAA1B;
    goto L_4BA9B9;
L_4BA9B9:
    eax = (uint32_t)(((uint16_t)edx));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x32u, &f));
    ecx = (uint32_t)(((uint8_t)eax));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(((uint16_t)edi));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(ebx >> 8)), ((uint8_t)ecx), &f)) << 8);
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BA9ED;
    goto L_4BA9E5;
L_4BA9E5:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4BA9ED;
    goto L_4BA9EA;
L_4BA9EA:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
L_4BA9ED:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BAA0D;
    goto L_4BA9F5;
L_4BA9F5:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_4BAA01;
    goto L_4BA9FD;
L_4BA9FD:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BAA0D;
L_4BAA01:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4BAA0D:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BA9B2;
    goto L_4BAA11;
L_4BAA11:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAA1B:
    edx = (uint32_t)((uint32_t)0x2u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAA2A:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BAA53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BAC11;
    goto L_4BAA61;
L_4BAA61:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BAA7A;
    goto L_4BAA68;
L_4BAA68:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BAA7A;
    goto L_4BAA6F;
L_4BAA6F:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BAC11;
    goto L_4BAA7A;
L_4BAA7A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BAC11;
    goto L_4BAA87;
L_4BAA87:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BAC11;
    goto L_4BAA95;
L_4BAA95:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x140u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BAABEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BABFC;
    goto L_4BAACB;
L_4BAACB:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x4BAAD3u; SPILL(); f_515AA0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4BABFC;
    goto L_4BAADD;
L_4BAADD:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BABFC;
    goto L_4BAAEC;
L_4BAAEC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BAAF3u; SPILL(); f_4BA8A0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x54u, &f);
    if ((!f.cf && !f.zf)) goto L_4BAB6B;
    goto L_4BAB04;
L_4BAB04:
    eax = (uint32_t)((uint32_t)(edx + 0x32u));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_4BAB3E;
    goto L_4BAB0F;
L_4BAB0F:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x20u)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BAB6B;
    goto L_4BAB20;
L_4BAB20:
    esp -= 4; M32(esp) = 0x4BAB25u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BAB6B;
    goto L_4BAB29;
L_4BAB29:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAB3E:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF80u));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x20u)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BAB6B;
    goto L_4BAB50;
L_4BAB50:
    esp -= 4; M32(esp) = 0x4BAB55u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BAB6B;
    goto L_4BAB59;
L_4BAB59:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAB6B:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)((uint32_t)0x34u);
    eax = (uint32_t)((uint32_t)(edx + 0x7Eu));
L_4BAB80:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BAB9F;
    goto L_4BAB91;
L_4BAB91:
    esp -= 4; M32(esp) = 0x4BAB96u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BABDF;
    goto L_4BAB9A;
L_4BAB9A:
    eax = (uint32_t)((uint32_t)0x80u);
L_4BAB9F:
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_4BAB80;
    goto L_4BABA6;
L_4BABA6:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), (uint16_t)0x57u, &f);
    if (!f.cf) goto L_4BABD3;
    goto L_4BABAE;
L_4BABAE:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
L_4BABB1:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BABCB;
    goto L_4BABC2;
L_4BABC2:
    esp -= 4; M32(esp) = 0x4BABC7u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BABEF;
    goto L_4BABCB;
L_4BABCB:
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub16(((uint16_t)edx), (uint16_t)0x57u, &f);
    if (f.cf) goto L_4BABB1;
    goto L_4BABD3;
L_4BABD3:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BABDF:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BABEF:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BABFC:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAC11:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BAC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BAC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4BAC30u; SPILL(); f_4BA250(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BACB3;
    goto L_4BAC36;
L_4BAC36:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)((uint32_t)0x2u);
L_4BAC50:
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    (void)sub16(((uint16_t)esi), (uint16_t)0x57u, &f);
    if (!f.cf) { esi = (uint32_t)(eax); }
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, (uint32_t)0x32u, &f));
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(ebx >> 8)), ((uint8_t)ecx), &f)) << 8);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BAC80;
    goto L_4BAC78;
L_4BAC78:
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4BAC80;
    goto L_4BAC7D;
L_4BAC7D:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_4BAC80:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BACA0;
    goto L_4BAC88;
L_4BAC88:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (f.cf) goto L_4BAC94;
    goto L_4BAC90;
L_4BAC90:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BACA0;
L_4BAC94:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_4BACA0:
    eax = (uint32_t)((uint32_t)0x2u);
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BAC50;
    goto L_4BACA9;
L_4BACA9:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BACB3:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BACDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BAE32;
    goto L_4BACEA;
L_4BACEA:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BAD03;
    goto L_4BACF1;
L_4BACF1:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BAD03;
    goto L_4BACF8;
L_4BACF8:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BAE32;
    goto L_4BAD03;
L_4BAD03:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BAE32;
    goto L_4BAD11;
L_4BAD11:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BAE32;
    goto L_4BAD1F;
L_4BAD1F:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x140u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BAD48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BAE23;
    goto L_4BAD55;
L_4BAD55:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x4BAD5Du; SPILL(); f_515AA0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4BAE23;
    goto L_4BAD67;
L_4BAD67:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BAE23;
    goto L_4BAD76;
L_4BAD76:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(edi);
L_4BAD81:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)((uint32_t)0x80u);
    (void)sub16(((uint16_t)esi), (uint16_t)0x57u, &f);
    if (!f.cf) { esi = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)(esi + 0x32u));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_4BADC6;
    goto L_4BAD99;
L_4BAD99:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x20u)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BADFB;
    goto L_4BADAD;
L_4BADAD:
    esp -= 4; M32(esp) = 0x4BADB2u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BADFB;
    goto L_4BADB6;
L_4BADB6:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BADC6:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF80u));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x20u)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BADFB;
    goto L_4BADD8;
L_4BADD8:
    esp -= 4; M32(esp) = 0x4BADDDu; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BADFB;
    goto L_4BADE1;
L_4BADE1:
    (void)sub16(((uint16_t)esi), (uint16_t)0x56u, &f);
    if (!f.zf) goto L_4BAE0B;
    goto L_4BADE7;
L_4BADE7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BADF7u; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BAE0B;
    goto L_4BADFB;
L_4BADFB:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x57u, &f);
    if (!f.cf) goto L_4BAE18;
    goto L_4BAE01;
L_4BAE01:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_4BAD81;
L_4BAE0B:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAE18:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAE23:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAE32:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BAE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BAE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4BAE50u; SPILL(); f_4BA250(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BAED9;
    goto L_4BAE5A;
L_4BAE5A:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)((uint32_t)(eax + ecx*4));
    eax = (uint32_t)((uint32_t)0x57u);
L_4BAE71:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2u, &f);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    if ((f.cf || f.zf)) { esi = (uint32_t)(eax); }
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(add32(eax, (uint32_t)0x32u, &f));
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(ebx >> 8)), ((uint8_t)ecx), &f)) << 8);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BAEA6;
    goto L_4BAE9E;
L_4BAE9E:
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4BAEA6;
    goto L_4BAEA3;
L_4BAEA3:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_4BAEA6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BAEC6;
    goto L_4BAEAE;
L_4BAEAE:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (f.cf) goto L_4BAEBA;
    goto L_4BAEB6;
L_4BAEB6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BAEC6;
L_4BAEBA:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_4BAEC6:
    eax = (uint32_t)((uint32_t)0x57u);
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BAE71;
    goto L_4BAECF;
L_4BAECF:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAED9:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x13Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BAF02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB05A;
    goto L_4BAF10;
L_4BAF10:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_4BAF29;
    goto L_4BAF17;
L_4BAF17:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_4BAF29;
    goto L_4BAF1E;
L_4BAF1E:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_4BB05A;
    goto L_4BAF29;
L_4BAF29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BB05A;
    goto L_4BAF37;
L_4BAF37:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BB05A;
    goto L_4BAF45;
L_4BAF45:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x140u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BAF6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB04B;
    goto L_4BAF7B;
L_4BAF7B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x4BAF83u; SPILL(); f_515AA0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4BB04B;
    goto L_4BAF8D;
L_4BAF8D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x7u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BB04B;
    goto L_4BAF9C;
L_4BAF9C:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0x2u);
L_4BAFA5:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2u, &f);
    eax = (uint32_t)((uint32_t)0x57u);
    ecx = (uint32_t)((uint32_t)0x80u);
    if ((f.cf || f.zf)) { esi = (uint32_t)(eax); }
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x32u));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_4BAFF4;
    goto L_4BAFC7;
L_4BAFC7:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x20u)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB029;
    goto L_4BAFDB;
L_4BAFDB:
    esp -= 4; M32(esp) = 0x4BAFE0u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BB029;
    goto L_4BAFE4;
L_4BAFE4:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BAFF4:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF80u));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x20u)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB029;
    goto L_4BB006;
L_4BB006:
    esp -= 4; M32(esp) = 0x4BB00Bu; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BB029;
    goto L_4BB00F;
L_4BB00F:
    (void)sub16(((uint16_t)esi), (uint16_t)0x56u, &f);
    if (!f.zf) goto L_4BB03E;
    goto L_4BB015;
L_4BB015:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x120u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB025u; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BB03E;
    goto L_4BB029;
L_4BB029:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x57u, &f);
    if (f.cf) goto L_4BAFA5;
    goto L_4BB033;
L_4BB033:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BB03E:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BB04B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BB05A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BB070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4BB080u; SPILL(); f_4BA250(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4BB13C;
    goto L_4BB08A;
L_4BB08A:
    (void)sub8(TL8((uint32_t)(0x5C7474u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    if (f.zf) goto L_4BB0CE;
    goto L_4BB099;
L_4BB099:
    { uint32_t v_ = 0x5C7474u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BB0A5u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5C7474u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB0B4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BB0D0;
    goto L_4BB0BC;
L_4BB0BC:
    { uint32_t v_ = 0x5C7474u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BB0C9u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    goto L_4BB0D0;
L_4BB0CE:
    ecx = (uint32_t)(logic32(0, &f));
L_4BB0D0:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BB0F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB13C;
    goto L_4BB0FE;
L_4BB0FE:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x4BB106u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BB13C;
    goto L_4BB10A;
L_4BB10A:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.zf) goto L_4BB11C;
    goto L_4BB113;
L_4BB113:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BB11C:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BB123u; SPILL(); f_4BA8A0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x54u, &f);
    if ((!f.cf && !f.zf)) goto L_4BB13C;
    goto L_4BB12F;
L_4BB12F:
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BB13C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BB150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599448u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x5C63C8u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x1u);
    M16((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_4BB1F3;
    goto L_4BB1EF;
L_4BB1EF:
    M16((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFA4u)), &f));
L_4BB1F3:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    M8((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BB243;
    goto L_4BB234;
L_4BB234:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x190u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BB243;
    goto L_4BB23E;
L_4BB23E:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    goto L_4BB245;
L_4BB243:
    edx = (uint32_t)(logic32(0, &f));
L_4BB245:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    edi = (uint32_t)((uint32_t)(ebp + 0xBu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x80000000u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x11Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4BB27Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x142u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4BB2A8u; SPILL(); f_51DB60(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB2BB;
    goto L_4BB2B1;
L_4BB2B1:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x4BB2B9u; SPILL(); f_515E50(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_4BB2BB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x143u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4BB2E5u; SPILL(); f_51DB60(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB2F9;
    goto L_4BB2EE;
L_4BB2EE:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x4BB2F6u; SPILL(); f_515E50(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_4BB2F9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x144u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4BB323u; SPILL(); f_51DB60(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB337;
    goto L_4BB32C;
L_4BB32C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x4BB334u; SPILL(); f_515E50(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_4BB337:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x145u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4BB361u; SPILL(); f_51DB60(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB375;
    goto L_4BB36A;
L_4BB36A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x4BB372u; SPILL(); f_515E50(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_4BB375:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x146u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4BB39Fu; SPILL(); f_51DB60(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB3BB;
    goto L_4BB3A8;
L_4BB3A8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x4BB3B0u; SPILL(); f_515E50(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4BB3BB;
    goto L_4BB3B4;
L_4BB3B4:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x5u));
L_4BB3BB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x147u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4BB3E5u; SPILL(); f_51DB60(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB3FD;
    goto L_4BB3EE;
L_4BB3EE:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x4BB3F6u; SPILL(); f_515E50(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4BB3FD;
    goto L_4BB3FA;
L_4BB3FA:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
L_4BB3FD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x148u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4BB427u; SPILL(); f_51DB60(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BB43F;
    goto L_4BB430;
L_4BB430:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x4BB438u; SPILL(); f_515E50(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4BB43F;
    goto L_4BB43C;
L_4BB43C:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_4BB43F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x5C63C8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x4BB45Cu; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BB47A;
    goto L_4BB46A;
L_4BB46A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB470u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x0u);
L_4BB47A:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BB4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB4A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59949Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BB4D1u; SPILL(); f_4FC7B0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x70u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB188u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4BB4F9u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    TS32((uint32_t)(edi + 0x78u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)((uint32_t)0x41F00000u));
    TS32((uint32_t)(edi + 0x80u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x84u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x90u), (uint32_t)((uint32_t)0x42480000u));
    TS8((uint32_t)(edi + 0x94u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x98u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x9Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x18u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BB580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4BB58Bu; SPILL(); f_4BB5B0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BB59F;
    goto L_4BB591;
L_4BB591:
    { uint32_t v_ = 0xA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB59Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BB59F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BB5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59950Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x70u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB604u; SPILL(); f_4269F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB60Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CDC70u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    eax = (uint32_t)((uint32_t)(edi + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BB640;
    goto L_4BB636;
L_4BB636:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB63Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BB640:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BB64Eu; SPILL(); f_4FC960(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BB660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB660:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BB66Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BB698;
    goto L_4BB66E;
L_4BB66E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BB67F;
    goto L_4BB678;
L_4BB678:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4BB67F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BB75A;
    goto L_4BB68D;
L_4BB68D:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BB698:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x80u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB6ACu; SPILL(); f_4BB760(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A30u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x80u)) = c->xmm[2].u[0];
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4BB6E6;
    goto L_4BB6DE;
L_4BB6DE:
    (void)sub32(TL32((uint32_t)(esi + 0x9Cu)), edi, &f);
    if (f.zf) goto L_4BB759;
    goto L_4BB6E6;
L_4BB6E6:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    (void)sub8(TL8((uint32_t)(esi + 0x94u)), (uint8_t)0x0u, &f);
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0x88u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint8_t)eax));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    if ((!f.cf && !f.zf)) { ecx = (uint32_t)(edx); }
    edx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) { edx = (uint32_t)(eax); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4BB73C;
    goto L_4BB729;
L_4BB729:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x7u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(((uint8_t)eax)));
L_4BB73C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BB759;
    goto L_4BB746;
L_4BB746:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), (uint8_t)0x7u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
L_4BB759:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4BB75A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BB760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_4BB7E0;
    goto L_4BB778;
L_4BB778:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4BB780:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(esi);
    if (!f.zf) goto L_4BB7C7;
    goto L_4BB788;
L_4BB788:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BB7AC;
    goto L_4BB791;
L_4BB791:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BB7C7;
    goto L_4BB79B;
L_4BB79B:
L_4BB7A0:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BB7A0;
    goto L_4BB7AA;
L_4BB7AA:
    goto L_4BB7C7;
L_4BB7AC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BB7C5;
    goto L_4BB7B5;
L_4BB7B5:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4BB7C5;
    goto L_4BB7BA;
L_4BB7BA:
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BB7B5;
    goto L_4BB7C5;
L_4BB7C5:
    esi = (uint32_t)(ecx);
L_4BB7C7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BB7D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_4BB780;
    goto L_4BB7DF;
L_4BB7DF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4BB7E0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BB7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59955Cu; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x4BB820u; SPILL(); f_4C36F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB254u));
    TS32((uint32_t)(esi + 0x290u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x294u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x298u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x29Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2A0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2A4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2A8u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0x2B0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS32((uint32_t)(esi + 0x2D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2D4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x2D8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x2DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(esi + 0x2E0u), (uint16_t)((uint16_t)0x0u));
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x2E8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x2ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(esi + 0x214u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x248u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x22Cu), (uint32_t)((uint32_t)0x3Cu));
    TS32((uint32_t)(esi + 0x250u), (uint32_t)((uint32_t)0x0u));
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

void f_4BB940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4BB94Bu; SPILL(); f_4BB970(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BB95F;
    goto L_4BB951;
L_4BB951:
    { uint32_t v_ = 0x2F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB95Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BB95F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BB970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BB970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5995ACu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB254u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    TS32((uint32_t)(edi + 0x2D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2D4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BBA25;
    goto L_4BB9C7;
L_4BB9C7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x4BBB80u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x4BB9E1u; SPILL(); f_43F200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BB9F3u; SPILL(); f_4269F0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x4BBBC0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BBA13u; SPILL(); f_43F200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBA25u; SPILL(); f_4269F0(c); RELOAD();
L_4BBA25:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(edi + 0x2B0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BBA46;
    goto L_4BBA3C;
L_4BBA3C:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBA43u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BBA46:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2A0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BBA96;
    goto L_4BBA54;
L_4BBA54:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x2A4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBA60u; SPILL(); f_440650(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2A0u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2A8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBA78u; SPILL(); f_440730(c); RELOAD();
    TS32((uint32_t)(edi + 0x2A0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2A8u), (uint32_t)((uint32_t)0x0u));
L_4BBA96:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BBAA4u; SPILL(); f_4C38E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BBAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BBAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x239u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BBB09;
    goto L_4BBACF;
L_4BBACF:
    (void)sub32(TL32((uint32_t)(esi + 0x2DCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4BBB09;
    goto L_4BBAD8;
L_4BBAD8:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4BBB08;
    goto L_4BBAE5;
L_4BBAE5:
    (void)sub32(TL32((uint32_t)(edi + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4BBAFB;
    goto L_4BBAEE;
L_4BBAEE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBAF7u; SPILL(); f_4C5090(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BBB08;
    goto L_4BBAFB;
L_4BBAFB:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x2DCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BBB08u; SPILL(); f_4C2560(c); RELOAD();
L_4BBB08:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4BBB09:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x2DCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4BBB25u; SPILL(); f_4C3980(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BBB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BBB80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x2E1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BBBB6;
    goto L_4BBB8C;
L_4BBB8C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    TS8((uint32_t)(esi + 0x215u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BBBAF;
    goto L_4BBB9D;
L_4BBB9D:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x7u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BBBACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BBBAF:
    TS8((uint32_t)(esi + 0x2E1u), (uint8_t)((uint8_t)0x0u));
L_4BBBB6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BBBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BBBC0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2E1u)));
    TS8((uint32_t)(esi + 0x215u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BBBED;
    goto L_4BBBDB;
L_4BBBDB:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x7u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BBBEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BBBED:
    TS8((uint32_t)(esi + 0x2E1u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BBC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BBC00:
    TS32((uint32_t)(ecx + 0x2ECu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp += 4; SPILL(); return;
}

void f_4BBC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BBC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x29Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4BBC33;
    goto L_4BBC28;
L_4BBC28:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x14u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    goto L_4BBC35;
L_4BBC33:
    eax = (uint32_t)(logic32(0, &f));
L_4BBC35:
    ecx = (uint32_t)((uint32_t)(esi + 0x2A0u));
    TS32((uint32_t)(esi + 0x228u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BBC46u; SPILL(); f_4403D0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBC51u; SPILL(); f_4C41E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BBC6E;
    goto L_4BBC5B;
L_4BBC5B:
    eax = (uint32_t)((uint32_t)(esi + 0x2A0u));
    TS8((uint32_t)(ecx + 0x3966u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBC6Eu; SPILL(); f_48CBC0(c); RELOAD();
L_4BBC6E:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BBC8C;
    goto L_4BBC72;
L_4BBC72:
    (void)sub32(TL32((uint32_t)(esi + 0x228u)), ebx, &f);
    if (!f.zf) goto L_4BBC8C;
    goto L_4BBC7A;
L_4BBC7A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4BBC83;
    goto L_4BBC7E;
L_4BBC7E:
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), ebx, &f);
    if (!f.zf) goto L_4BBC8C;
    goto L_4BBC83;
L_4BBC83:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BBC8Cu; SPILL(); f_4BCD80(c); RELOAD();
L_4BBC8C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BBC93u; SPILL(); f_4BC1A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BBCE9;
    goto L_4BBC9D;
L_4BBC9D:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = M32((uint32_t)(esp + 0x10u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x4BBB80u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBCC0u; SPILL(); f_431DB0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x4BBBC0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    esp -= 4; M32(esp) = 0x4BBCE9u; SPILL(); f_431DB0(c); RELOAD();
L_4BBCE9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BBD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BBD00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5995F8u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x29Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB4u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(ebx + 0x264u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_4BBDC7;
    goto L_4BBD6C;
L_4BBD6C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BBD99;
    goto L_4BBD70;
L_4BBD70:
    (void)sub32(esi, (uint32_t)0x3Cu, &f);
    if (f.zf) goto L_4BBD9E;
    goto L_4BBD75;
L_4BBD75:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x228u)), &f);
    if ((f.sf == f.of)) goto L_4BBD99;
    goto L_4BBD82;
L_4BBD82:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x14u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    esp -= 4; M32(esp) = 0x4BBD99u; SPILL(); f_45BCA0(c); RELOAD();
L_4BBD99:
    (void)sub32(esi, (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4BBDC7;
    goto L_4BBD9E;
L_4BBD9E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebx + 0x230u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebx + 0x234u), (uint32_t)(ecx));
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(sub32(edi, edx, &f));
L_4BBDC7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x218u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x21Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x1DEu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_4BBDFC;
    goto L_4BBDEC;
L_4BBDEC:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
L_4BBDFC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x250u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x74u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_4BBFC3;
    goto L_4BBE25;
L_4BBE25:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_4BBFC3;
    goto L_4BBE31;
L_4BBE31:
    eax = (uint32_t)(((uint16_t)edx));
    M8((uint32_t)(ebp + 0x13u)) = (uint8_t)((uint8_t)0x1u);
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4BBE58;
    goto L_4BBE40;
L_4BBE40:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_4BBE58:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x13u)));
L_4BBE5B:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[5].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + 0x220u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebx + 0x224u));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = (float)s_.i[k_]; }
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = edi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[4].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
    (void)sub32(esi, (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4BBF1F;
    goto L_4BBEBE;
L_4BBEBE:
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A48u));
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x218u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[4].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BBF1F;
    goto L_4BBEE0;
L_4BBEE0:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633B64u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3E570A3Du);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(ecx + 0x74u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[3].u[0];
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(eax));
L_4BBF1F:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    edi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBF35u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x4BBF77u; SPILL(); f_4BEC40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    if (!f.zf) goto L_4BBF88;
    goto L_4BBF7E;
L_4BBF7E:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BBF97;
    goto L_4BBF88;
L_4BBF88:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x2A0u));
    esp -= 4; M32(esp) = 0x4BBF97u; SPILL(); f_45E760(c); RELOAD();
L_4BBF97:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BBFAF;
    goto L_4BBFA4;
L_4BBFA4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BBFACu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BBFAF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4BBFC3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BBE5B;
}

void f_4BBFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BBFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599650u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2C8u)));
    edi = (uint32_t)((uint32_t)(ebx + 0x2B0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x1Cu))), &f));
    if (!f.zf) goto L_4BC01A;
    goto L_4BC00B;
L_4BC00B:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC0EC;
    goto L_4BC01A;
L_4BC01A:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4BC062;
    goto L_4BC024;
L_4BC024:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC059;
    goto L_4BC02F;
L_4BC02F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xB0u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_4BC04B;
    goto L_4BC040;
L_4BC040:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC059;
    goto L_4BC04B;
L_4BC04B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC051u; SPILL(); f_45BC20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BC11E;
    goto L_4BC059;
L_4BC059:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_4BC024;
    goto L_4BC062;
L_4BC062:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD4u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_4BC0D0;
    goto L_4BC091;
L_4BC091:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BC0A1;
    goto L_4BC097;
L_4BC097:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC09Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BC0A1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4BC0C2u; SPILL(); f_426220(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
L_4BC0D0:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_4BC0EC:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x234u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx + 0x230u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x30u)); esp -= 4; M32(esp) = 0x4BC10Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
L_4BC11E:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD4u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC151u; SPILL(); f_440950(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BC169;
    goto L_4BC15E;
L_4BC15E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC166u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BC169:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x234u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx + 0x230u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(eax, ecx, &f);
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)esi)));
    if (!f.cf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x30u)); esp -= 4; M32(esp) = 0x4BC18Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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

void f_4BC1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BC1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x29Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC1DC;
    goto L_4BC1CB;
L_4BC1CB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    esp -= 4; M32(esp) = 0x4BC1D3u; SPILL(); f_440370(c); RELOAD();
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
L_4BC1DC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edx + 0x2E1u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x144u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC20Au; SPILL(); f_51CB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BC21F;
    goto L_4BC20E;
L_4BC20E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC21Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC21F:
    esi = (uint32_t)(logic32(0, &f));
L_4BC221:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC245;
    goto L_4BC22F;
L_4BC22F:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC242u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC245:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC221;
    goto L_4BC24B;
L_4BC24B:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC276u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC285u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC291;
    goto L_4BC28D;
L_4BC28D:
    esi = (uint32_t)(ecx);
    goto L_4BC2A1;
L_4BC291:
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC29Eu; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_4BC2A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC2A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2AE;
L_4BC2AE:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2B4;
L_4BC2B4:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC2C9;
    goto L_4BC2BD;
L_4BC2BD:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC2B4;
    goto L_4BC2C7;
L_4BC2C7:
    goto L_4BC2E5;
L_4BC2C9:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC2E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC2E5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x215u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC2F4u; SPILL(); f_4BC7B0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC300;
L_4BC300:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BC31E;
    goto L_4BC306;
L_4BC306:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC311;
L_4BC311:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC31A;
L_4BC31A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4BC320;
L_4BC31E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4BC320:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)(((uint8_t)ebx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC32D;
L_4BC32D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), ((uint8_t)eax), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x360u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC347u; SPILL(); f_554210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC34B;
L_4BC34B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC356u; SPILL(); f_554210(c); RELOAD();
L_4BC356:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC364;
L_4BC364:
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x363u);
    eax = (uint32_t)((uint32_t)0x1C5u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC382u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC38C;
L_4BC38C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC3BDu; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC3C1;
L_4BC3C1:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633C58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x44u)) = c->xmm[1].u[0];
L_4BC3E4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x5CB1E4u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x5CB1C8u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x5CB1D0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x5CB200u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
L_4BC410:
    esi = (uint32_t)(M32((uint32_t)(ebp + esi*4 + 0xFFFFFFECu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC422;
L_4BC422:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC42B;
L_4BC42B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC433u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC43Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC44A;
    goto L_4BC446;
L_4BC446:
    eax = (uint32_t)(ecx);
    goto L_4BC456;
L_4BC44A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC453u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC456:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC45F;
L_4BC45F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC470;
L_4BC470:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4BC488;
    goto L_4BC479;
L_4BC479:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BC470;
    goto L_4BC483;
L_4BC483:
    goto L_4BC595;
L_4BC488:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC490;
L_4BC490:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4A5u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC4B4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BC4D1;
    goto L_4BC4BC;
L_4BC4BC:
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4C9u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4D1;
L_4BC4D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4DB;
L_4BC4DB:
L_4BC4E0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4BC4F5;
    goto L_4BC4E9;
L_4BC4E9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BC4E0;
    goto L_4BC4F3;
L_4BC4F3:
    goto L_4BC500;
L_4BC4F5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4F9;
L_4BC4F9:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4BC500:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4BC595;
    goto L_4BC50A;
L_4BC50A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC51Fu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC52Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC53A;
    goto L_4BC536;
L_4BC536:
    edi = (uint32_t)(ecx);
    goto L_4BC54A;
L_4BC53A:
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC547u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4BC54A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC551u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC556;
L_4BC556:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC55C;
L_4BC55C:
L_4BC560:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC575;
    goto L_4BC569;
L_4BC569:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC560;
    goto L_4BC573;
L_4BC573:
    goto L_4BC595;
L_4BC575:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC595u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC595:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4BC598:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4BC410;
    goto L_4BC5A8;
L_4BC5A8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(TL32((uint32_t)(edx + 0x2E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC611;
    goto L_4BC5B4;
L_4BC5B4:
    esi = (uint32_t)(logic32(0, &f));
L_4BC5C0:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC5E4;
    goto L_4BC5CE;
L_4BC5CE:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC5E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC5E4:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC5C0;
    goto L_4BC5EA;
L_4BC5EA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2E4u)));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_4BC5FA;
    goto L_4BC5F5;
L_4BC5F5:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_4BC657;
    goto L_4BC5FA;
L_4BC5FA:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC604;
L_4BC604:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC60Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4BC657;
L_4BC611:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC617;
L_4BC617:
    esi = (uint32_t)(logic32(0, &f));
L_4BC620:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC651;
    goto L_4BC62E;
L_4BC62E:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC633;
L_4BC633:
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC638;
L_4BC638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BC63E;
L_4BC63C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4BC63E:
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC64Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC651:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC620;
    goto L_4BC657;
L_4BC657:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC669u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC678u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC684;
    goto L_4BC680;
L_4BC680:
    eax = (uint32_t)(ecx);
    goto L_4BC694;
L_4BC684:
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC691u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC694:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC699;
L_4BC699:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6A6;
L_4BC6A6:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC6BB;
    goto L_4BC6AF;
L_4BC6AF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC6A6;
    goto L_4BC6B9;
L_4BC6B9:
    goto L_4BC6F3;
L_4BC6BB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6BF;
L_4BC6BF:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    esi = (uint32_t)(((uint16_t)edi));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6D7;
L_4BC6D7:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BC6E5;
    goto L_4BC6E3;
L_4BC6E3:
    esi = (uint32_t)(edx);
L_4BC6E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4BC6F3u; SPILL(); f_51A300(c); RELOAD();
L_4BC6F3:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC705u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC714u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC720;
    goto L_4BC71C;
L_4BC71C:
    eax = (uint32_t)(ecx);
    goto L_4BC730;
L_4BC720:
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC72Du; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC730:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC735;
L_4BC735:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC742;
L_4BC742:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC768;
    goto L_4BC74B;
L_4BC74B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC742;
    goto L_4BC755;
L_4BC755:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC764u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC768:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC76C;
L_4BC76C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4BC78D;
    goto L_4BC78B;
L_4BC78B:
    eax = (uint32_t)(esi);
L_4BC78D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x40u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x4BC79Cu; SPILL(); f_51A300(c); RELOAD();
L_4BC79C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4BC7ABu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BC7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BC7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7F78u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BC7FBu; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5C7F78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC80Au; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC817;
    goto L_4BC812;
L_4BC812:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    goto L_4BC82A;
L_4BC817:
    { uint32_t v_ = 0x5C7F78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC824u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_4BC82A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x5CB228u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC83Fu; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB228u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC84Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC85A;
    goto L_4BC856;
L_4BC856:
    eax = (uint32_t)(ecx);
    goto L_4BC86A;
L_4BC85A:
    { uint32_t v_ = 0x5CB228u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC867u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC86A:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC893;
    goto L_4BC86F;
L_4BC86F:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC893;
    goto L_4BC879;
L_4BC879:
L_4BC880:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4BC8C6;
    goto L_4BC889;
L_4BC889:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BC880;
    goto L_4BC893;
L_4BC893:
    esi = (uint32_t)(logic32(0, &f));
L_4BC895:
    edi = (uint32_t)(logic32(0, &f));
L_4BC897:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4BC970;
    goto L_4BC89F;
L_4BC89F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC8F5;
    goto L_4BC8AE;
L_4BC8AE:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BC8F5;
    goto L_4BC8B4;
L_4BC8B4:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC8F5;
    goto L_4BC8BF;
L_4BC8BF:
    esp -= 4; M32(esp) = 0x4BC8C4u; SPILL(); f_4C2460(c); RELOAD();
    goto L_4BC8F8;
L_4BC8C6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC895;
    goto L_4BC8CA;
L_4BC8CA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC8D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4BC895;
    goto L_4BC8D7;
L_4BC8D7:
    ecx = (uint32_t)((uint32_t)0x14Cu);
L_4BC8E0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0xB2u)), &f);
    if (f.zf) goto L_4BC897;
    goto L_4BC8E9;
L_4BC8E9:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4BC8E0;
    goto L_4BC8F3;
L_4BC8F3:
    goto L_4BC895;
L_4BC8F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4BC8F8:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x4u);
    (void)sub32(eax, (uint32_t)0x215u, &f);
    if (!f.zf) goto L_4BC921;
    goto L_4BC90D;
L_4BC90D:
    (void)sub8(TL8((uint32_t)(ebx + 0x2E1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x38Au);
    ecx = (uint32_t)((uint32_t)0x399u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
L_4BC921:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC937;
    goto L_4BC935;
L_4BC935:
    ebx = (uint32_t)(eax);
L_4BC937:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC963;
    goto L_4BC941;
L_4BC941:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC949u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC963;
    goto L_4BC951;
L_4BC951:
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_4BC963;
    goto L_4BC956;
L_4BC956:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC963u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC963:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC970u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC970:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, (uint32_t)0x215u, &f);
    if (f.zf) goto L_4BCAA6;
    goto L_4BC97F;
L_4BC97F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BCAA6;
    goto L_4BC987;
L_4BC987:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC9C0;
    goto L_4BC991;
L_4BC991:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC999u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC9C0;
    goto L_4BC9A1;
L_4BC9A1:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    ecx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BC9B1;
    goto L_4BC9AF;
L_4BC9AF:
    ecx = (uint32_t)(edx);
L_4BC9B1:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC9C0u; SPILL(); f_51A300(c); RELOAD();
L_4BC9C0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC9C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BCA03;
    goto L_4BC9CD;
L_4BC9CD:
    eax = (uint32_t)((uint32_t)0x14Cu);
L_4BC9D2:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC9E7;
    goto L_4BC9DB;
L_4BC9DB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC9D2;
    goto L_4BC9E5;
L_4BC9E5:
    goto L_4BCA03;
L_4BC9E7:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BCA03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BCA03:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x5CB230u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BCA18u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB230u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BCA27u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BCA33;
    goto L_4BCA2F;
L_4BCA2F:
    eax = (uint32_t)(ecx);
    goto L_4BCA43;
L_4BCA33:
    { uint32_t v_ = 0x5CB230u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BCA40u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BCA43:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BCAA6;
    goto L_4BCA48;
L_4BCA48:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BCAA6;
    goto L_4BCA52;
L_4BCA52:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BCA70;
    goto L_4BCA5B;
L_4BCA5B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BCA52;
    goto L_4BCA65;
L_4BCA65:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BCA70:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BCAA6;
    goto L_4BCA74;
L_4BCA74:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BCA89;
    goto L_4BCA87;
L_4BCA87:
    eax = (uint32_t)(edx);
L_4BCA89:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xF2u)), &f);
    if (!f.zf) goto L_4BCA99;
    goto L_4BCA92;
L_4BCA92:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x20u), &f)));
L_4BCA99:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BCAA6u; SPILL(); f_51A300(c); RELOAD();
L_4BCAA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BCAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BCAC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BCB70;
    goto L_4BCAD5;
L_4BCAD5:
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BCB70;
    goto L_4BCADF;
L_4BCADF:
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCB70;
    goto L_4BCAEE;
L_4BCAEE:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BCB0D;
    goto L_4BCAF8;
L_4BCAF8:
    eax = (uint32_t)((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BCB04u; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BCB0D;
    goto L_4BCB08;
L_4BCB08:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BCB2E;
    goto L_4BCB0D;
L_4BCB0D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BCB14u; SPILL(); f_4C17B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCB2E;
    goto L_4BCB18;
L_4BCB18:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BCB2E;
    goto L_4BCB22;
L_4BCB22:
    eax = (uint32_t)((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BCB2Eu; SPILL(); f_48C560(c); RELOAD();
L_4BCB2E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BCB35u; SPILL(); f_4C1F70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCB59;
    goto L_4BCB39;
L_4BCB39:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x290u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BCB53;
    goto L_4BCB43;
L_4BCB43:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BCB53;
    goto L_4BCB4D;
L_4BCB4D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BCB50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BCB53:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BCB59:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BCB62u; SPILL(); f_4BCD80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4BCB69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BCB70u; SPILL(); f_4BC1A0(c); RELOAD();
L_4BCB70:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BCB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BCB80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BCBED;
    goto L_4BCB8F;
L_4BCB8F:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BCBED;
    goto L_4BCB95;
L_4BCB95:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCBED;
    goto L_4BCBA0;
L_4BCBA0:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BCBD9;
    goto L_4BCBA9;
L_4BCBA9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0xCCu))), &f));
    if (!f.zf) goto L_4BCBC5;
    goto L_4BCBB7;
L_4BCBB7:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCBD9;
    goto L_4BCBC5;
L_4BCBC5:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4BCBD9;
    goto L_4BCBCE;
L_4BCBCE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BCBD7u; SPILL(); f_4BCD80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BCBD9:
    esp -= 4; M32(esp) = 0x4BCBDEu; SPILL(); f_4C1830(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCBED;
    goto L_4BCBE2;
L_4BCBE2:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BCBEBu; SPILL(); f_4BCD80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BCBED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BCCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BCCB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4BCD13;
    goto L_4BCCBF;
L_4BCCBF:
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BCD13;
    goto L_4BCCC5;
L_4BCCC5:
    (void)sub32(TL32((uint32_t)(edx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCD13;
    goto L_4BCCD0;
L_4BCCD0:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BCD04;
    goto L_4BCCD9;
L_4BCCD9:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(edx + 0xB0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_4BCCF5;
    goto L_4BCCEA;
L_4BCCEA:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCCFE;
    goto L_4BCCF5;
L_4BCCF5:
    (void)sub32(TL32((uint32_t)(edx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4BCD08;
    goto L_4BCCFE;
L_4BCCFE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BCD04u; SPILL(); f_48A3F0(c); RELOAD();
L_4BCD04:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BCD08:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BCD11u; SPILL(); f_4BCD80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BCD13:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BCD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BCD20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub16(TL16((uint32_t)(ecx + 0xEu)), (uint16_t)0x3u, &f);
    TS8((uint32_t)(ecx + 0x2E8u), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_4BCD4C;
    goto L_4BCD31;
L_4BCD31:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x2E8u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4BCD4C:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BCD5D;
    goto L_4BCD55;
L_4BCD55:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BCD5Du; SPILL(); f_48A3F0(c); RELOAD();
L_4BCD5D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4BCD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BCD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59969Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x170u, &f));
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
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BCE66;
    goto L_4BCDC6;
L_4BCDC6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2Du)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BCE66;
    goto L_4BCDD1;
L_4BCDD1:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BCE66;
    goto L_4BCDE0;
L_4BCDE0:
    (void)sub8(TL8((uint32_t)(0x5CB1B0u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BCE66;
    goto L_4BCE04;
L_4BCE04:
    { uint32_t v_ = 0x5CB1B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BCE10u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB1B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BCE23u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BCE45;
    goto L_4BCE2B;
L_4BCE2B:
    { uint32_t v_ = 0x5CB1B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEECu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BCE3Du; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BCE66;
    goto L_4BCE45;
L_4BCE45:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BCE66;
    goto L_4BCE4F;
L_4BCE4F:
L_4BCE50:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BCE86;
    goto L_4BCE5C;
L_4BCE5C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BCE50;
    goto L_4BCE66;
L_4BCE66:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4BCE68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BCE80u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BCE86:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BCE66;
    goto L_4BCE8A;
L_4BCE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2E4u)));
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(eax);
    TS8((uint32_t)(ebx + 0x238u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(ebx + 0x27Cu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BCEB5;
    goto L_4BCEB0;
L_4BCEB0:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4BCEE2;
    goto L_4BCEB5;
L_4BCEB5:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    ecx = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_4BCECA;
    goto L_4BCEC8;
L_4BCEC8:
    ecx = (uint32_t)(eax);
L_4BCECA:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BCED9u; SPILL(); f_51A300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x4BCEE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BCEE2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    { uint32_t v_ = 0x5CB1C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4BCEF8u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BCF03u; SPILL(); f_438360(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BD3C3;
    goto L_4BCF11;
L_4BCF11:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    { uint32_t v_ = 0x5CB214u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4BCF27u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    { uint32_t v_ = 0x5CB21Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x4BCF3Au; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    { uint32_t v_ = 0x5CB23Cu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4BCF53u; SPILL(); f_4FD5F0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BCF6Au; SPILL(); f_438360(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BCF76u; SPILL(); f_438360(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    if (f.zf) goto L_4BCF97;
    goto L_4BCF7E;
L_4BCF7E:
    (void)sub32(esi, (uint32_t)0x7u, &f);
    if (f.zf) goto L_4BCF97;
    goto L_4BCF83;
L_4BCF83:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    esp -= 4; M32(esp) = 0x4BCF95u; SPILL(); f_4BF810(c); RELOAD();
    goto L_4BCFAF;
L_4BCF97:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0x7Fu), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BCFAF;
    goto L_4BCFA8;
L_4BCFA8:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4BCFAF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x2E4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4BCFC2u; SPILL(); f_438360(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BD3C3;
    goto L_4BCFD2;
L_4BCFD2:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BD3C3;
    goto L_4BCFDA;
L_4BCFDA:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633EF0u)));
    eax = (uint32_t)((uint32_t)(esi + esi*4));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEF4u), &c->xmm[0], 16);
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFEE0u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x5CB244u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633F30u)));
    edi = (uint32_t)(logic32(0, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF04u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x5C81CCu);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633ED0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF14u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5CACE4u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633F20u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF24u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x5CAD98u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633F50u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF34u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x5CADA0u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633EE0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF44u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633F00u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF54u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633EC0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF64u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633F10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF74u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(eax);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633F40u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF84u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633E10u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF94u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633F60u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA4u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x633E30u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB4u), &c->xmm[0], 16);
L_4BD0D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4BD0E5u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BD0F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BD0FBu; SPILL(); f_517DA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(ecx, (uint32_t)0x215u, &f);
    if (!f.zf) goto L_4BD26E;
    goto L_4BD111;
L_4BD111:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xB0u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE84u));
    esp -= 4; M32(esp) = 0x4BD129u; SPILL(); f_43F8A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE84u));
    esp -= 4; M32(esp) = 0x4BD142u; SPILL(); f_45FAC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFED8u)), (uint32_t)0x23u, &f);
    if ((f.cf || f.zf)) goto L_4BD1A0;
    goto L_4BD14F;
L_4BD14F:
    { uint32_t v_ = 0x23u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x4BD165u; SPILL(); f_437840(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD175u; SPILL(); f_4285D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BD190;
    goto L_4BD182;
L_4BD182:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD18Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BD190:
    { uint32_t v_ = 0x5CADDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x4BD1A0u; SPILL(); f_4271A0(c); RELOAD();
L_4BD1A0:
    (void)sub32(TL32((uint32_t)(ebx + 0x2E4u)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_4BD1B9;
    goto L_4BD1A9;
L_4BD1A9:
    { uint32_t v_ = 0x5C6FC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x4BD1B9u; SPILL(); f_4261C0(c); RELOAD();
L_4BD1B9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    M16((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint16_t)((uint16_t)0x22u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x4BD1D6u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
L_4BD1E0:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C966Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BD1E0;
    goto L_4BD1EA;
L_4BD1EA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C966Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x4BD1FDu; SPILL(); f_4B78C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEE0u)), &f);
    if ((f.sf == f.of)) goto L_4BD213;
    goto L_4BD20B;
L_4BD20B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    goto L_4BD226;
L_4BD213:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEDCu)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u))); }
L_4BD226:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x4BD233u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEDCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BD24E;
    goto L_4BD240;
L_4BD240:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFED0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD24Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BD24E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BD279;
    goto L_4BD25E;
L_4BD25E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE84u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD269u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4BD279;
L_4BD26E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x4BD279u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BD279:
    (void)sub8(TL8((uint32_t)(esi + 0x4Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BD2AD;
    goto L_4BD27F;
L_4BD27F:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339C8u));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x4BD2A3u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    goto L_4BD2B2;
L_4BD2AD:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_4BD2B2:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633ABCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4BD2D2;
    goto L_4BD2BF;
L_4BD2BF:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)((uint32_t)0x3F800000u));
    TS16((uint32_t)(esi + 0x106u), (uint16_t)(((uint16_t)eax)));
L_4BD2D2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4BD307u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEBCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4BD339;
    goto L_4BD313;
L_4BD313:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    esp -= 4; M32(esp) = 0x4BD31Eu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633CE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4BD339;
    goto L_4BD32B;
L_4BD32B:
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x108u)) = c->xmm[1].u[0];
    goto L_4BD343;
L_4BD339:
    TS32((uint32_t)(esi + 0x108u), (uint32_t)((uint32_t)0x3F800000u));
L_4BD343:
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFEF0u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS16((uint32_t)(esi + 0x106u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(edi, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_4BD0D0;
    goto L_4BD35D;
L_4BD35D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    { uint32_t v_ = 0x5CB234u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4BD373u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BD382u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BD389u; SPILL(); f_517DA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BD3C3;
    goto L_4BD38F;
L_4BD38F:
    (void)sub8(TL8((uint32_t)(ebx + 0x2E8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BD3B9;
    goto L_4BD398;
L_4BD398:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x43Au; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x4BD3A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x2E4u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_4BCE68;
L_4BD3B9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x4BD3C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BD3C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x2E4u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_4BCE68;
}

void f_4BD3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BD3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2E4u)));
    (void)sub32(edi, (uint32_t)0xBu, &f);
    if (!f.zf) goto L_4BD409;
    goto L_4BD3F6;
L_4BD3F6:
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BD409:
    (void)sub8(TL8((uint32_t)(0x5CB1B0u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BD545;
    goto L_4BD432;
L_4BD432:
    { uint32_t v_ = 0x5CB1B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BD43Eu; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB1B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BD44Eu; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BD471;
    goto L_4BD456;
L_4BD456:
    { uint32_t v_ = 0x5CB1B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BD465u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BD545;
    goto L_4BD471;
L_4BD471:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BD545;
    goto L_4BD482;
L_4BD482:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BD49F;
    goto L_4BD48B;
L_4BD48B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BD482;
    goto L_4BD495;
L_4BD495:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BD49F:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BD545;
    goto L_4BD4A7;
L_4BD4A7:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BD545;
    goto L_4BD4B7;
L_4BD4B7:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4BD545;
    goto L_4BD4C0;
L_4BD4C0:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(esi + 0x238u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x2E8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edi, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_4BD4FB;
    goto L_4BD4E1;
L_4BD4E1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0xBu));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x4BD4F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BD4FB:
    (void)sub32(edi, (uint32_t)0x6u, &f);
    if (f.zf) goto L_4BD505;
    goto L_4BD500;
L_4BD500:
    (void)sub32(edi, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_4BD50D;
    goto L_4BD505;
L_4BD505:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)eax)));
L_4BD50D:
    TS8((uint32_t)(esi + 0x27Cu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    edi = (uint32_t)(eax);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4BD536;
    goto L_4BD534;
L_4BD534:
    eax = (uint32_t)(esi);
L_4BD536:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x40u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x4BD545u; SPILL(); f_51A300(c); RELOAD();
L_4BD545:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BD550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BD550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x29Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BD5CB;
    goto L_4BD568;
L_4BD568:
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4BE7EFu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BD585u; SPILL(); f_43F200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD599u; SPILL(); f_4269F0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x29Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BD5B4;
    goto L_4BD5A9;
L_4BD5A9:
    esp -= 4; M32(esp) = 0x4BD5AEu; SPILL(); f_4880B0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
L_4BD5B4:
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)((uint32_t)0x0u));
    goto L_4BD5D1;
L_4BD5CB:
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
L_4BD5D1:
    TS32((uint32_t)(edi + 0x29Cu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BD64B;
    goto L_4BD5DF;
L_4BD5DF:
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x4BBBC0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x4BD5FDu; SPILL(); f_43F200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD612u; SPILL(); f_4269F0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x4BBB80u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BD636u; SPILL(); f_43F200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD64Bu; SPILL(); f_4269F0(c); RELOAD();
L_4BD64B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x260u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BD65C;
    goto L_4BD655;
L_4BD655:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4BD65Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BD65C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BD670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BD670:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x294u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BD6C5;
    goto L_4BD67C;
L_4BD67C:
    (void)sub32(TL32((uint32_t)(esi + 0x1ACu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BD6C5;
    goto L_4BD685;
L_4BD685:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BD6B4;
    goto L_4BD691;
L_4BD691:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BD6B4;
    goto L_4BD697;
L_4BD697:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BD6B4;
    goto L_4BD6A2;
L_4BD6A2:
    eax = (uint32_t)((uint32_t)(ecx + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x2B0u));
    esp -= 4; M32(esp) = 0x4BD6B4u; SPILL(); f_45BCA0(c); RELOAD();
L_4BD6B4:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x294u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BD6C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BD6C5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BD6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BD6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59977Cu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x2E0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BD7D3;
    goto L_4BD707;
L_4BD707:
    esi = (uint32_t)(logic32(0, &f));
L_4BD710:
    eax = (uint32_t)(((uint16_t)esi));
    ebx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4BD794;
    goto L_4BD71B;
L_4BD71B:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esp);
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
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BD78Bu; SPILL(); f_4BEC40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BD794u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BD794:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x3Du, &f);
    if (f.cf) goto L_4BD710;
    goto L_4BD79E;
L_4BD79E:
    esi = (uint32_t)(logic32(0, &f));
L_4BD7A0:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BD7B9;
    goto L_4BD7AE;
L_4BD7AE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BD7B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BD7B9:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BD7A0;
    goto L_4BD7BF;
L_4BD7BF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BD7D3:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4BDDC7;
    goto L_4BD7DE;
L_4BD7DE:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
L_4BD7E5:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BD80B;
    goto L_4BD7EE;
L_4BD7EE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4BD7F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4BD801u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BD808u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BD80B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4BD816u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x620u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD820u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BD827u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4BD834u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BD858;
    goto L_4BD842;
L_4BD842:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x104u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD854u; SPILL(); f_4BE800(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_4BD85A;
L_4BD858:
    esi = (uint32_t)(logic32(0, &f));
L_4BD85A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BD86Fu; SPILL(); f_5523E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x4A8810u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x260u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x70u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x4B979Eu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BD89Du; SPILL(); f_4B8700(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x3Du, &f);
    if (f.cf) goto L_4BD7E5;
    goto L_4BD8AD;
L_4BD8AD:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x260u)));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)((uint32_t)0x4233E8F9u));
    if (!f.zf) goto L_4BD8E0;
    goto L_4BD8C3;
L_4BD8C3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4BD8CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4BD8D6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BD8DDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BD8E0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4BD8EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD8F2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BD8F9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4BD906u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BD95A;
    goto L_4BD914;
L_4BD914:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD92Au; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x21u));
    esp -= 4; M32(esp) = 0x4BD944u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    goto L_4BD95C;
L_4BD95A:
    esi = (uint32_t)(logic32(0, &f));
L_4BD95C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BD971u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BD97Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    if (!f.zf) goto L_4BD9B4;
    goto L_4BD997;
L_4BD997:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4BD9A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4BD9AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BD9B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BD9B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4BD9BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD9C6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BD9CDu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4BD9DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BDA2E;
    goto L_4BD9E8;
L_4BD9E8:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BD9FEu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x22u));
    esp -= 4; M32(esp) = 0x4BDA18u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    goto L_4BDA30;
L_4BDA2E:
    esi = (uint32_t)(logic32(0, &f));
L_4BDA30:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BDA45u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BDA52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    if (!f.zf) goto L_4BDA88;
    goto L_4BDA6B;
L_4BDA6B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4BDA76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4BDA7Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BDA85u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BDA88:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4BDA93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDA9Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BDAA1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4BDAAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BDB02;
    goto L_4BDABC;
L_4BDABC:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDAD2u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x1Du));
    esp -= 4; M32(esp) = 0x4BDAECu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    goto L_4BDB04;
L_4BDB02:
    esi = (uint32_t)(logic32(0, &f));
L_4BDB04:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BDB19u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BDB26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x361u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BDB34u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    if (!f.zf) goto L_4BDB6A;
    goto L_4BDB4D;
L_4BDB4D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4BDB58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4BDB60u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BDB67u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BDB6A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4BDB75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDB7Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BDB83u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4BDB90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BDBE4;
    goto L_4BDB9E;
L_4BDB9E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDBB4u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x1Eu));
    esp -= 4; M32(esp) = 0x4BDBCEu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    goto L_4BDBE6;
L_4BDBE4:
    esi = (uint32_t)(logic32(0, &f));
L_4BDBE6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BDBFBu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BDC08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    if (!f.zf) goto L_4BDC3E;
    goto L_4BDC21;
L_4BDC21:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4BDC2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4BDC34u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BDC3Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BDC3E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4BDC49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDC50u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BDC57u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4BDC64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BDCB8;
    goto L_4BDC72;
L_4BDC72:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDC88u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x1Fu));
    esp -= 4; M32(esp) = 0x4BDCA2u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    goto L_4BDCBA;
L_4BDCB8:
    esi = (uint32_t)(logic32(0, &f));
L_4BDCBA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BDCCFu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BDCDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    if (!f.zf) goto L_4BDD12;
    goto L_4BDCF5;
L_4BDCF5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4BDD00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4BDD08u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BDD0Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BDD12:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4BDD1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDD24u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BDD2Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4BDD38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BDD8C;
    goto L_4BDD46;
L_4BDD46:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDD5Cu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x20u));
    esp -= 4; M32(esp) = 0x4BDD76u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    goto L_4BDD8E;
L_4BDD8C:
    esi = (uint32_t)(logic32(0, &f));
L_4BDD8E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BDDA3u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BDDB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0x2E0u), (uint8_t)((uint8_t)0x1u));
L_4BDDC7:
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

void f_4BDDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4BDDE0;
L_4BC1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x29Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC1DC;
    goto L_4BC1CB;
L_4BC1CB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    esp -= 4; M32(esp) = 0x4BC1D3u; SPILL(); f_440370(c); RELOAD();
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
L_4BC1DC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edx + 0x2E1u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x144u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x4BC20Au; SPILL(); f_51CB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BC21F;
    goto L_4BC20E;
L_4BC20E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC21Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC21F:
    esi = (uint32_t)(logic32(0, &f));
L_4BC221:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC245;
    goto L_4BC22F;
L_4BC22F:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC242u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC245:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC221;
    goto L_4BC24B;
L_4BC24B:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFCCu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC276u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC285u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC291;
    goto L_4BC28D;
L_4BC28D:
    esi = (uint32_t)(ecx);
    goto L_4BC2A1;
L_4BC291:
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC29Eu; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_4BC2A1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC2A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2AE;
L_4BC2AE:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2B4;
L_4BC2B4:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC2C9;
    goto L_4BC2BD;
L_4BC2BD:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC2B4;
    goto L_4BC2C7;
L_4BC2C7:
    goto L_4BC2E5;
L_4BC2C9:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC2E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC2E5:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x215u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC2F4u; SPILL(); f_4BC7B0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC300;
L_4BC300:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BC31E;
    goto L_4BC306;
L_4BC306:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC311;
L_4BC311:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC31A;
L_4BC31A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4BC320;
L_4BC31E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4BC320:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18Cu)));
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC32D;
L_4BC32D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), ((uint8_t)eax), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x360u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC347u; SPILL(); f_554210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC34B;
L_4BC34B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC356u; SPILL(); f_554210(c); RELOAD();
L_4BC356:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC364;
L_4BC364:
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x363u);
    eax = (uint32_t)((uint32_t)0x1C5u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC382u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC38C;
L_4BC38C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC3BDu; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC3C1;
L_4BC3C1:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633C58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x44u)) = c->xmm[1].u[0];
L_4BC3E4:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x5CB1E4u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x5CB1C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x5CB1D0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x5CB200u));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
L_4BC410:
    esi = (uint32_t)(TL32((uint32_t)(ebp + esi*4 + 0xFFFFFFECu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC422;
L_4BC422:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC42B;
L_4BC42B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC433u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC43Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC44A;
    goto L_4BC446;
L_4BC446:
    eax = (uint32_t)(ecx);
    goto L_4BC456;
L_4BC44A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC453u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC456:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC45F;
L_4BC45F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC470;
L_4BC470:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4BC488;
    goto L_4BC479;
L_4BC479:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BC470;
    goto L_4BC483;
L_4BC483:
    goto L_4BC595;
L_4BC488:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC490;
L_4BC490:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4A5u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC4B4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BC4D1;
    goto L_4BC4BC;
L_4BC4BC:
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4C9u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4D1;
L_4BC4D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4DB;
L_4BC4DB:
L_4BC4E0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4BC4F5;
    goto L_4BC4E9;
L_4BC4E9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BC4E0;
    goto L_4BC4F3;
L_4BC4F3:
    goto L_4BC500;
L_4BC4F5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4F9;
L_4BC4F9:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4BC500:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4BC595;
    goto L_4BC50A;
L_4BC50A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC51Fu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC52Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC53A;
    goto L_4BC536;
L_4BC536:
    edi = (uint32_t)(ecx);
    goto L_4BC54A;
L_4BC53A:
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC547u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4BC54A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC551u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC556;
L_4BC556:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC55C;
L_4BC55C:
L_4BC560:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC575;
    goto L_4BC569;
L_4BC569:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC560;
    goto L_4BC573;
L_4BC573:
    goto L_4BC595;
L_4BC575:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC595u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC595:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4BC598:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4BC410;
    goto L_4BC5A8;
L_4BC5A8:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(TL32((uint32_t)(edx + 0x2E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC611;
    goto L_4BC5B4;
L_4BC5B4:
    esi = (uint32_t)(logic32(0, &f));
L_4BC5C0:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC5E4;
    goto L_4BC5CE;
L_4BC5CE:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC5E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC5E4:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC5C0;
    goto L_4BC5EA;
L_4BC5EA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2E4u)));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_4BC5FA;
    goto L_4BC5F5;
L_4BC5F5:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_4BC657;
    goto L_4BC5FA;
L_4BC5FA:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC604;
L_4BC604:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC60Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4BC657;
L_4BC611:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC617;
L_4BC617:
    esi = (uint32_t)(logic32(0, &f));
L_4BC620:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC651;
    goto L_4BC62E;
L_4BC62E:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC633;
L_4BC633:
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC638;
L_4BC638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BC63E;
L_4BC63C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4BC63E:
    TS8((uint32_t)(ebp + 0xFFFFFFE0u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC64Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC651:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC620;
    goto L_4BC657;
L_4BC657:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC669u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC678u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC684;
    goto L_4BC680;
L_4BC680:
    eax = (uint32_t)(ecx);
    goto L_4BC694;
L_4BC684:
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC691u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC694:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC699;
L_4BC699:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6A6;
L_4BC6A6:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC6BB;
    goto L_4BC6AF;
L_4BC6AF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC6A6;
    goto L_4BC6B9;
L_4BC6B9:
    goto L_4BC6F3;
L_4BC6BB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6BF;
L_4BC6BF:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    esi = (uint32_t)(((uint16_t)edi));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6D7;
L_4BC6D7:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BC6E5;
    goto L_4BC6E3;
L_4BC6E3:
    esi = (uint32_t)(edx);
L_4BC6E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4BC6F3u; SPILL(); f_51A300(c); RELOAD();
L_4BC6F3:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC705u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC714u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC720;
    goto L_4BC71C;
L_4BC71C:
    eax = (uint32_t)(ecx);
    goto L_4BC730;
L_4BC720:
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC72Du; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC730:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC735;
L_4BC735:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC742;
L_4BC742:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC768;
    goto L_4BC74B;
L_4BC74B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC742;
    goto L_4BC755;
L_4BC755:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC764u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC768:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC76C;
L_4BC76C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4BC78D;
    goto L_4BC78B;
L_4BC78B:
    eax = (uint32_t)(esi);
L_4BC78D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x40u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x4BC79Cu; SPILL(); f_51A300(c); RELOAD();
L_4BC79C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4BC7ABu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BDDE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4BDDE8u; SPILL(); f_4BD3E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BDDFB;
    goto L_4BDDEC;
L_4BDDEC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4BDDF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_4BC1A0;
L_4BDDFB:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BDE24;
    goto L_4BDE07;
L_4BDE07:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BDE24;
    goto L_4BDE10;
L_4BDE10:
    esp -= 4; M32(esp) = 0x4BDE15u; SPILL(); f_4C2600(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4BDE1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_4BC1A0;
L_4BDE24:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BDE2Fu; SPILL(); f_4C5090(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BDE3B;
    goto L_4BDE33;
L_4BDE33:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_553550;
L_4BDE3B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_55359C;
    goto L_553560;
L_553560:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x55356Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_55359C;
    goto L_553572;
L_553572:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x55357Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_55359C;
    goto L_553584;
L_553584:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_55359C;
    goto L_553592;
L_553592:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = 0x553597u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_55359C:
    (void)sub32(TL32((uint32_t)(edi + 0x1B4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_553619;
    goto L_5535A5;
L_5535A5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_553606;
    goto L_5535B8;
L_5535B8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5535CDu; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_553606;
    goto L_5535D2;
L_5535D2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5535E2u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x64u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553606u; SPILL(); f_4E6080(c); RELOAD();
L_553606:
    TS8((uint32_t)(edi + 0x201u), (uint8_t)((uint8_t)0xFFu));
    TS8((uint32_t)(edi + 0x15u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_553619:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BDE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BDE40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x2E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4BDE82;
    goto L_4BDE4C;
L_4BDE4C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDE55u; SPILL(); f_4C5090(c); RELOAD();
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4BDE73;
    goto L_4BDE5C;
L_4BDE5C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BDE73;
    goto L_4BDE68;
L_4BDE68:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BDE6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BDE82;
    goto L_4BDE73;
L_4BDE73:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BDE7Au; SPILL(); f_553620(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x3Cu)); goto L_dispatch; }
L_4BDE82:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4BDE40u: goto L_4BDE40; case 0x4BDE4Cu: goto L_4BDE4C; case 0x4BDE5Cu: goto L_4BDE5C; case 0x4BDE68u: goto L_4BDE68; case 0x4BDE73u: goto L_4BDE73; case 0x4BDE82u: goto L_4BDE82; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4BDE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BDE90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x2E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4BDECB;
    goto L_4BDE9C;
L_4BDE9C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDEA5u; SPILL(); f_4C5090(c); RELOAD();
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4BDEC3;
    goto L_4BDEAC;
L_4BDEAC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BDEC3;
    goto L_4BDEB8;
L_4BDEB8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BDEBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BDECB;
    goto L_4BDEC3;
L_4BDEC3:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_5536E0;
L_4BDECB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5536E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553722;
    goto L_5536EA;
L_5536EA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5536F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553722;
    goto L_5536FC;
L_5536FC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x553709u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_553722;
    goto L_55370E;
L_55370E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_553722;
    goto L_55371C;
L_55371C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x6Cu)); goto L_dispatch; }
L_553722:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_55373E;
    goto L_55372C;
L_55372C:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x4u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x55373Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_55373E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4BDE90u: goto L_4BDE90; case 0x4BDE9Cu: goto L_4BDE9C; case 0x4BDEACu: goto L_4BDEAC; case 0x4BDEB8u: goto L_4BDEB8; case 0x4BDEC3u: goto L_4BDEC3; case 0x4BDECBu: goto L_4BDECB; case 0x5536E0u: goto L_5536E0; case 0x5536EAu: goto L_5536EA; case 0x5536FCu: goto L_5536FC; case 0x55370Eu: goto L_55370E; case 0x55371Cu: goto L_55371C; case 0x553722u: goto L_553722; case 0x55372Cu: goto L_55372C; case 0x55373Eu: goto L_55373E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4BDED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BDED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5997A8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4BE157;
    goto L_4BDF04;
L_4BDF04:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2E4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BE157;
    goto L_4BDF12;
L_4BDF12:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4BDFB4;
    goto L_4BDF1B;
L_4BDF1B:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BDF3A;
    goto L_4BDF25;
L_4BDF25:
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDF31u; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BDF3A;
    goto L_4BDF35;
L_4BDF35:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BDF4C;
    goto L_4BDF3A;
L_4BDF3A:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BDF41u; SPILL(); f_4C17B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BDF4C;
    goto L_4BDF45;
L_4BDF45:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BDF4Cu; SPILL(); f_4C2440(c); RELOAD();
L_4BDF4C:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BDF53u; SPILL(); f_4C1F70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BDF86;
    goto L_4BDF57;
L_4BDF57:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BDF9F;
    goto L_4BDF61;
L_4BDF61:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BDF9F;
    goto L_4BDF6B;
L_4BDF6B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4BDF6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BDF86:
    ecx = (uint32_t)(esi);
L_4BDF88:
    esp -= 4; M32(esp) = 0x4BDF8Du; SPILL(); f_4BD3E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BDF9F;
    goto L_4BDF91;
L_4BDF91:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4BDF98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BDF9Fu; SPILL(); f_4BC1A0(c); RELOAD();
L_4BDF9F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BDFB4:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4BE0E8;
    goto L_4BDFBD;
L_4BDFBD:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_4BE0E8;
    goto L_4BDFC6;
L_4BDFC6:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_4BE08B;
    goto L_4BDFCF;
L_4BDFCF:
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BDFDFu; SPILL(); f_4BCD20(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BE018;
    goto L_4BDFE6;
L_4BDFE6:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BDFEDu; SPILL(); f_4BD3E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BE076;
    goto L_4BDFF5;
L_4BDFF5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4BDFFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE003u; SPILL(); f_4BC1A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BE018:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4BE049;
    goto L_4BE01D;
L_4BE01D:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE026u; SPILL(); f_4BCD80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4BE02Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE034u; SPILL(); f_4BC1A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BE049:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4BE076;
    goto L_4BE04E;
L_4BE04E:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
L_4BE050:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE057u; SPILL(); f_4BCD80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4BE05Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE065u; SPILL(); f_4BC1A0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    ecx = (uint32_t)((uint32_t)0xFFFFFFFEu);
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)eax)));
L_4BE076:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BE08B:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_4BE0DA;
    goto L_4BE090;
L_4BE090:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x4BE098u; SPILL(); f_45F700(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE0ABu; SPILL(); f_4BCD20(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x4BE0BAu; SPILL(); f_4262C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BDFE6;
    goto L_4BE0C5;
L_4BE0C5:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4BE01D;
    goto L_4BE0CE;
L_4BE0CE:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4BE076;
    goto L_4BE0D3;
L_4BE0D3:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_4BE050;
L_4BE0DA:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if (f.zf) goto L_4BDF9F;
    goto L_4BE0E3;
L_4BE0E3:
    goto L_4BDF88;
L_4BE0E8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE0F3u; SPILL(); f_4C22D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BE10D;
    goto L_4BE0FA;
L_4BE0FA:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE101u; SPILL(); f_4BD3E0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE108u; SPILL(); f_4BBBC0(c); RELOAD();
    goto L_4BDF9F;
L_4BE10D:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4BE130;
    goto L_4BE112;
L_4BE112:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE11Bu; SPILL(); f_4BCD80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BE130:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4BDF9F;
    goto L_4BE139;
L_4BE139:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE142u; SPILL(); f_4BCD80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4BE157:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BE170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BE170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BE188;
    goto L_4BE17F;
L_4BE17F:
    (void)sub32(TL32((uint32_t)(eax + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4BE198;
    goto L_4BE188;
L_4BE188:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4BE198u; SPILL(); f_4C4930(c); RELOAD();
L_4BE198:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BE1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BE1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BE2C1;
    goto L_4BE1B0;
L_4BE1B0:
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0x10u));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[6].u[0];
    esp -= 4; M32(esp) = 0x4BE1D0u; SPILL(); f_552B90(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x4u)) = c->xmm[6].u[0];
    M32((uint32_t)(esp)) = c->xmm[7].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE1E9u; SPILL(); f_4C49D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2D0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BE242;
    goto L_4BE1F3;
L_4BE1F3:
    (void)sub8(TL8((uint32_t)(eax + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BE229;
    goto L_4BE1F9;
L_4BE1F9:
    (void)sub8(TL8((uint32_t)(eax + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BE229;
    goto L_4BE1FF;
L_4BE1FF:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(eax + 0x20u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4BE229;
    goto L_4BE20A;
L_4BE20A:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4BE229;
    goto L_4BE214;
L_4BE214:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(eax + 0x24u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4BE229;
    goto L_4BE21F;
L_4BE21F:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4BE242;
    goto L_4BE229;
L_4BE229:
    (void)sub32(edi, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_4BE242;
    goto L_4BE231;
L_4BE231:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4BE238u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2D0u), (uint32_t)((uint32_t)0x0u));
L_4BE242:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2D4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BE2C0;
    goto L_4BE24C;
L_4BE24C:
    (void)sub32(TL32((uint32_t)(eax + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4BE265;
    goto L_4BE252;
L_4BE252:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BE265;
    goto L_4BE25C;
L_4BE25C:
    (void)sub32(TL32((uint32_t)(ecx + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4BE2A7;
    goto L_4BE265;
L_4BE265:
    (void)sub8(TL8((uint32_t)(eax + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BE2A7;
    goto L_4BE26B;
L_4BE26B:
    (void)sub8(TL8((uint32_t)(eax + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BE2A7;
    goto L_4BE271;
L_4BE271:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(eax + 0x538u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4BE2A7;
    goto L_4BE27F;
L_4BE27F:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x530u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4BE2A7;
    goto L_4BE28C;
L_4BE28C:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(eax + 0x53Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4BE2A7;
    goto L_4BE29A;
L_4BE29A:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x534u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4BE2C0;
    goto L_4BE2A7;
L_4BE2A7:
    (void)sub32(edi, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_4BE2C0;
    goto L_4BE2AF;
L_4BE2AF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4BE2B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x2D4u), (uint32_t)((uint32_t)0x0u));
L_4BE2C0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4BE2C1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4BE2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BE2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599800u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BE477;
    goto L_4BE30C;
L_4BE30C:
    (void)sub32(TL32((uint32_t)(esi + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4BE33A;
    goto L_4BE315;
L_4BE315:
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4BE477;
    goto L_4BE31F;
L_4BE31F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BE477;
    goto L_4BE32D;
L_4BE32D:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BE477;
    goto L_4BE33A;
L_4BE33A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_4BE44F;
    goto L_4BE346;
L_4BE346:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE34Du; SPILL(); f_4C2520(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BE35Fu; SPILL(); f_4C1EF0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x249u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    if (f.zf) goto L_4BE391;
    goto L_4BE36B;
L_4BE36B:
    (void)sub32(TL32((uint32_t)(esi + 0x548u)), (uint32_t)0x3u, &f);
    if (f.zf) goto L_4BE391;
    goto L_4BE374;
L_4BE374:
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4BE38D;
    goto L_4BE37A;
L_4BE37A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BE38D;
    goto L_4BE384;
L_4BE384:
    (void)sub32(TL32((uint32_t)(ecx + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4BE391;
    goto L_4BE38D;
L_4BE38D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4BE393;
L_4BE391:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4BE393:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4BE427;
    goto L_4BE39B;
L_4BE39B:
    (void)sub32(edx, (uint32_t)0x200u, &f);
    if (f.zf) goto L_4BE40B;
    goto L_4BE3A3;
L_4BE3A3:
    (void)sub32(edx, (uint32_t)0x201u, &f);
    if (f.zf) goto L_4BE40B;
    goto L_4BE3AB;
L_4BE3AB:
    (void)sub32(edx, (uint32_t)0x202u, &f);
    if (!f.zf) goto L_4BE427;
    goto L_4BE3B3;
L_4BE3B3:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_4BE3F2;
    goto L_4BE3B8;
L_4BE3B8:
    (void)sub8(TL8((uint32_t)(edi + 0x1F1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BE3E9;
    goto L_4BE3C1;
L_4BE3C1:
    esp -= 4; M32(esp) = 0x4BE3C6u; SPILL(); f_552B60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x4BE3CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE3E0u; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4BE3E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4BE3F8;
L_4BE3E9:
    TS8((uint32_t)(edi + 0x1F1u), (uint8_t)((uint8_t)0x0u));
    goto L_4BE400;
L_4BE3F2:
    TS32((uint32_t)(edi + 0x2DCu), (uint32_t)(eax));
L_4BE3F8:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(edi + 0x239u), (uint8_t)(((uint8_t)ebx)));
L_4BE400:
    (void)sub8(TL8((uint32_t)(edi + 0x249u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BE430;
    goto L_4BE409;
L_4BE409:
    goto L_4BE41E;
L_4BE40B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4BE427;
    goto L_4BE40F;
L_4BE40F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_4BE427;
    goto L_4BE414;
L_4BE414:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BE41Cu; SPILL(); f_4C2560(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4BE41E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x240u), (uint32_t)(eax));
L_4BE427:
    (void)sub8(TL8((uint32_t)(edi + 0x249u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BE44C;
    goto L_4BE430;
L_4BE430:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if ((f.sf == f.of)) goto L_4BE44F;
    goto L_4BE439;
L_4BE439:
    (void)sub32(edx, (uint32_t)0x202u, &f);
    ebx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) { ebx = (uint32_t)(eax); }
    goto L_4BE44F;
L_4BE44C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4BE44F:
    (void)sub8(TL8((uint32_t)(edi + 0x249u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BE693;
    goto L_4BE45C;
L_4BE45C:
    (void)sub32(edx, (uint32_t)0x200u, &f);
    if (f.zf) goto L_4BE470;
    goto L_4BE464;
L_4BE464:
    (void)sub32(edx, (uint32_t)0x201u, &f);
    if (!f.zf) goto L_4BE693;
    goto L_4BE470;
L_4BE470:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4BE693;
L_4BE477:
    (void)sub8(TL8((uint32_t)(edi + 0x2D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BE51C;
    goto L_4BE484;
L_4BE484:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_4BE499;
    goto L_4BE48E;
L_4BE48E:
    (void)sub32(eax, (uint32_t)0x201u, &f);
    if (!f.zf) goto L_4BE693;
    goto L_4BE499;
L_4BE499:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esi = (uint32_t)(add32(esi, (uint32_t)0xB0u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE4ABu; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (!f.zf) goto L_4BE4EB;
    goto L_4BE4D1;
L_4BE4D1:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4BE4EB;
    goto L_4BE4DB;
L_4BE4DB:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].q[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    goto L_4BE4FC;
L_4BE4EB:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4BE4FA;
    goto L_4BE4F0;
L_4BE4F0:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xBE400000u), &f));
    goto L_4BE4FC;
L_4BE4FA:
    eax = (uint32_t)(ebx);
L_4BE4FC:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BE505u; SPILL(); f_4BE7A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(edi + 0x2D0u), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0x239u), (uint8_t)((uint8_t)0x1u));
    goto L_4BE67B;
L_4BE51C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BE693;
    goto L_4BE527;
L_4BE527:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x4BE538u; SPILL(); f_4C1E90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BE693;
    goto L_4BE540;
L_4BE540:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_4BE622;
    goto L_4BE54E;
L_4BE54E:
    (void)sub32(eax, (uint32_t)0x201u, &f);
    if (f.zf) goto L_4BE622;
    goto L_4BE559;
L_4BE559:
    (void)sub32(eax, (uint32_t)0x202u, &f);
    if (!f.zf) goto L_4BE693;
    goto L_4BE564;
L_4BE564:
    (void)sub8(TL8((uint32_t)(edi + 0x1F1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BE619;
    goto L_4BE571;
L_4BE571:
    esp -= 4; M32(esp) = 0x4BE576u; SPILL(); f_552B60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x4BE57Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE58Eu; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4BE595u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0x249u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_4BE5A9;
    goto L_4BE5A1;
L_4BE5A1:
    TS32((uint32_t)(edi + 0x244u), (uint32_t)(eax));
    goto L_4BE5AF;
L_4BE5A9:
    TS32((uint32_t)(edi + 0x240u), (uint32_t)(eax));
L_4BE5AF:
    eax = (uint32_t)((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x4BE5BEu; SPILL(); f_43F8A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFE8u))), &f));
    if (!f.zf) goto L_4BE5E8;
    goto L_4BE5CD;
L_4BE5CD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BE5E8;
    goto L_4BE5D8;
L_4BE5D8:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].q[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    goto L_4BE5F0;
L_4BE5E8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x4BE5F0u; SPILL(); f_45FAA0(c); RELOAD();
L_4BE5F0:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BE5F9u; SPILL(); f_4BE7A0(c); RELOAD();
    TS32((uint32_t)(edi + 0x2D4u), (uint32_t)(esi));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(edi + 0x239u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x4BE617u; SPILL(); f_4262C0(c); RELOAD();
    goto L_4BE693;
L_4BE619:
    TS8((uint32_t)(edi + 0x1F1u), (uint8_t)((uint8_t)0x0u));
    goto L_4BE693;
L_4BE622:
    eax = (uint32_t)((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x4BE631u; SPILL(); f_43F8A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFE8u))), &f));
    if (!f.zf) goto L_4BE65B;
    goto L_4BE640;
L_4BE640:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BE65B;
    goto L_4BE64B;
L_4BE64B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].q[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    goto L_4BE663;
L_4BE65B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x4BE663u; SPILL(); f_45FAA0(c); RELOAD();
L_4BE663:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BE66Cu; SPILL(); f_4BE7A0(c); RELOAD();
    TS32((uint32_t)(edi + 0x2D4u), (uint32_t)(esi));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(edi + 0x239u), (uint8_t)((uint8_t)0x1u));
L_4BE67B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BE693;
    goto L_4BE688;
L_4BE688:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE690u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BE693:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4BE6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BE6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BE709;
    goto L_4BE6CA;
L_4BE6CA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0xCCu))), &f));
    if (!f.zf) goto L_4BE6E6;
    goto L_4BE6D8;
L_4BE6D8:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BE709;
    goto L_4BE6E6;
L_4BE6E6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC4u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4BE6FB;
    goto L_4BE6F1;
L_4BE6F1:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_4BE71A;
L_4BE6FB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCCu)));
    goto L_4BE71A;
L_4BE709:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_4BE71A:
    (void)sub8(TL8((uint32_t)(edi + 0x239u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BE76A;
    goto L_4BE723;
L_4BE723:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2D0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BE76A;
    goto L_4BE72D;
L_4BE72D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0xCCu))), &f));
    if (!f.zf) goto L_4BE749;
    goto L_4BE73B;
L_4BE73B:
    (void)sub32(TL32((uint32_t)(esi + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BE76A;
    goto L_4BE749;
L_4BE749:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4BE75E;
    goto L_4BE754;
L_4BE754:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_4BE76A;
L_4BE75E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
L_4BE76A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BE773u; SPILL(); f_4BE7A0(c); RELOAD();
    { uint32_t v_ = 0x215u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x4BE781u; SPILL(); f_4BC7B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BE78C;
    goto L_4BE785;
L_4BE785:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BE78Cu; SPILL(); f_4BC1A0(c); RELOAD();
L_4BE78C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4BE7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BE7A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x260u)));
    edx = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_4BE7C0:
    eax = (uint32_t)(((uint16_t)esi));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_4BE7DC;
    goto L_4BE7C7;
L_4BE7C7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE7D4u; SPILL(); f_4BF850(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BE7DC;
    goto L_4BE7D8;
L_4BE7D8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BE7DE;
L_4BE7DC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4BE7DE:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x3Du, &f);
    if (f.cf) goto L_4BE7C0;
    goto L_4BE7E4;
L_4BE7E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4BE7EF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BE7EF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x3Cu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x4BE7EFu: goto L_4BE7EF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4BE800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BE800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599876u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5CB344u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BE842u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB54u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE861u; SPILL(); f_4C5690(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BE876;
    goto L_4BE86B;
L_4BE86B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE873u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BE876:
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB2ACu));
    TS32((uint32_t)(edi + 0xA0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xA4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xA8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)((uint32_t)(edi + 0xD0u));
    { uint32_t v_ = 0x553FA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x553DE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BE8FCu; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    TS32((uint32_t)(edi + 0x530u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x534u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x538u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x53Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x540u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(edi + 0x544u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x548u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x54Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x550u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x554u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x558u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x55Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x560u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x564u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x568u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x56Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x570u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x574u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x578u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x57Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x580u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x584u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x588u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x58Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x590u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x594u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x598u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x59Cu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x5A0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5A8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5ACu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x5B0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x5B4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5B8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5C0u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x5C4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x5C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5CCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5D4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x5D8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x5DCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5E0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5E4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5E8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x5ECu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x5F0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5F4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5F8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5FCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x600u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x604u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0x608u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x60Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x610u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x614u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x61Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x43400000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x43C00000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x70u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xAu);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x3F000000u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x3F08F5C3u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS8((uint32_t)(edi + 0x618u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x3F147AE1u));
    TS16((uint32_t)(edi + 0x4Eu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BEB94u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4BEBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BEBA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5998E6u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0xD0u));
    { uint32_t v_ = 0x553FA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEBE7u; SPILL(); f_565DF3(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0xB0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BEC08;
    goto L_4BEBFE;
L_4BEBFE:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEC05u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BEC08:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BEC16u; SPILL(); f_555840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BEC2A;
    goto L_4BEC1C;
L_4BEC1C:
    { uint32_t v_ = 0x620u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEC27u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4BEC2A:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BEC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BEC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599A25u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    c->xmm[1] = c->xmm[3];
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = c->xmm[1].u[0];
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)((uint32_t)(edi + 0xB0u));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_4BECD1;
    goto L_4BEC9F;
L_4BEC9F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BECA9u; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f);
    if ((f.sf == f.of)) goto L_4BECB6;
    goto L_4BECB1;
L_4BECB1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    goto L_4BECC0;
L_4BECB6:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x20u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u))); }
L_4BECC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BECC9u; SPILL(); f_426220(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFEDCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_4BECD1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x30u)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(edi + 0x548u)), (uint32_t)0x2u, &f);
    TS8((uint32_t)(edi + 0x618u), (uint8_t)((uint8_t)0x0u));
    if (!f.zf) goto L_4BED05;
    goto L_4BECF3;
L_4BECF3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54Cu)));
    TS32((uint32_t)(eax + 0x2ECu), (uint32_t)(ecx));
L_4BED05:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x54Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x548u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4BED32u; SPILL(); f_4C5880(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BEDD1;
    goto L_4BED3D;
L_4BED3D:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    edx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)(edx);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_4BED52;
    goto L_4BED50;
L_4BED50:
    edx = (uint32_t)(eax);
L_4BED52:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BED5Fu; SPILL(); f_51A300(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    esp -= 4; M32(esp) = 0x4BED67u; SPILL(); f_516CA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x24u)));
    M8((uint32_t)(ebp + 0xFFFFFED0u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x25u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEACu), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFED1u)) = (uint8_t)(((uint8_t)eax));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x26u)));
    M8((uint32_t)(ebp + 0xFFFFFED2u)) = (uint8_t)(((uint8_t)eax));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEBCu), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4BEDB4u; SPILL(); f_4C5E00(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFECCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
L_4BEDD1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x425C80u));
    esp -= 4; M32(esp) = 0x4BEDE5u; SPILL(); f_4C18D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    M8((uint32_t)(ebp + 0xFFFFFF50u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebx + 0x1Cu))), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)((uint32_t)0x777777FFu);
    if (!f.zf) goto L_4BEE77;
    goto L_4BEE68;
L_4BEE68:
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BF0E7;
    goto L_4BEE77;
L_4BEE77:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BF0E7;
    goto L_4BEE85;
L_4BEE85:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEE8Bu; SPILL(); f_48D0F0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BEF4A;
    goto L_4BEE95;
L_4BEE95:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEEADu; SPILL(); f_48CB30(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEEBAu; SPILL(); f_4306A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BEED5;
    goto L_4BEEC7;
L_4BEEC7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEED2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BEED5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (!f.zf) goto L_4BEEEC;
    goto L_4BEEE1;
L_4BEEE1:
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BEEF6;
    goto L_4BEEEC;
L_4BEEEC:
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4BEEF6;
    goto L_4BEEF2;
L_4BEEF2:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (!f.zf) goto L_4BEF15;
    goto L_4BEEF6;
L_4BEEF6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB4u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEF04u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    goto L_4BEF1B;
L_4BEF15:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
L_4BEF1B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4BEF4A;
    goto L_4BEF26;
L_4BEF26:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEC0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BEF4A;
    goto L_4BEF3C;
L_4BEF3C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEB4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEF47u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BEF4A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEF58u; SPILL(); f_45FB70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEF68u; SPILL(); f_4306A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BEF83;
    goto L_4BEF75;
L_4BEF75:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEF80u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BEF83:
    (void)sub32(TL32((uint32_t)(edi + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4BF083;
    goto L_4BEF90;
L_4BEF90:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEFA3u; SPILL(); f_45FAC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE94u));
    esp -= 4; M32(esp) = 0x4BEFB6u; SPILL(); f_45BF40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    (void)sub32(ecx, (uint32_t)0x15u, &f);
    if ((f.cf || f.zf)) goto L_4BF031;
    goto L_4BEFC8;
L_4BEFC8:
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE94u));
    esp -= 4; M32(esp) = 0x4BEFDEu; SPILL(); f_437840(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BEFEEu; SPILL(); f_4285D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFECCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BF009;
    goto L_4BEFFB;
L_4BEFFB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF006u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BF009:
    eax = (uint32_t)(logic32(0, &f));
L_4BF010:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5CADDCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BF010;
    goto L_4BF01A;
L_4BF01A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CADDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE94u));
    esp -= 4; M32(esp) = 0x4BF02Bu; SPILL(); f_427470(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu)));
L_4BF031:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFEA4u)), &f);
    if ((f.sf == f.of)) goto L_4BF041;
    goto L_4BF039;
L_4BF039:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    goto L_4BF054;
L_4BF041:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFEA0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE94u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u))); }
L_4BF054:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0x5C5E8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF063u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BF0E7;
    goto L_4BF073;
L_4BF073:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF07Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4BF0E7;
L_4BF083:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x14u, &f);
    if ((f.cf || f.zf)) goto L_4BF0DD;
    goto L_4BF089;
L_4BF089:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF09Bu; SPILL(); f_4C2DD0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x12u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF0A8u; SPILL(); f_4C2D60(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BF0C3;
    goto L_4BF0B5;
L_4BF0B5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF0C0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BF0C3:
    eax = (uint32_t)(logic32(0, &f));
L_4BF0C5:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5CADDCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BF0C5;
    goto L_4BF0CF;
L_4BF0CF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CADDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x4BF0DDu; SPILL(); f_427470(c); RELOAD();
L_4BF0DD:
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)((uint32_t)0x5588DDFFu);
L_4BF0E7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BF17C;
    goto L_4BF0F2;
L_4BF0F2:
    (void)sub8(TL8((uint32_t)(0x5CB370u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BF166;
    goto L_4BF107;
L_4BF107:
    { uint32_t v_ = 0x5CB370u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF113u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB370u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF122u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BF13F;
    goto L_4BF12A;
L_4BF12A:
    { uint32_t v_ = 0x5CB370u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF137u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BF166;
    goto L_4BF13F;
L_4BF13F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4BF166;
    goto L_4BF14C;
L_4BF14C:
L_4BF150:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BF1AE;
    goto L_4BF15C;
L_4BF15C:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BF150;
    goto L_4BF166;
L_4BF166:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_4BF16B:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(edi + 0x8u)) = c->xmm[0].u[0];
L_4BF17C:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)((uint32_t)(edi + 0xD0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633ABCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = c->xmm[0].u[0];
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_4BF4BF;
    goto L_4BF1A6;
L_4BF1A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_4BF4CC;
L_4BF1AE:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4BF166;
    goto L_4BF1B2;
L_4BF1B2:
    (void)sub8(TL8((uint32_t)(0x5CB3C4u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BF26D;
    goto L_4BF1CB;
L_4BF1CB:
    { uint32_t v_ = 0x5CB3C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF1D7u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB3C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BF1EAu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BF20C;
    goto L_4BF1F2;
L_4BF1F2:
    { uint32_t v_ = 0x5CB3C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF204u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BF26D;
    goto L_4BF20C;
L_4BF20C:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BF26D;
    goto L_4BF216;
L_4BF216:
L_4BF220:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BF238;
    goto L_4BF22C;
L_4BF22C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BF220;
    goto L_4BF236;
L_4BF236:
    goto L_4BF26D;
L_4BF238:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BF26D;
    goto L_4BF23C;
L_4BF23C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF243u; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    esp -= 4; M32(esp) = 0x4BF24Fu; SPILL(); f_437D00(c); RELOAD();
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF258u; SPILL(); f_4C5E00(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFECCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(edi + 0xA0u)) = c->xmm[0].u[0];
L_4BF26D:
    (void)sub8(TL8((uint32_t)(0x5CB3D0u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BF2EA;
    goto L_4BF285;
L_4BF285:
    { uint32_t v_ = 0x5CB3D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF291u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB3D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BF2A4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BF2C6;
    goto L_4BF2AC;
L_4BF2AC:
    { uint32_t v_ = 0x5CB3D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF2BEu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BF2EA;
    goto L_4BF2C6;
L_4BF2C6:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BF2EA;
    goto L_4BF2D0;
L_4BF2D0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BF378;
    goto L_4BF2E0;
L_4BF2E0:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BF2D0;
    goto L_4BF2EA;
L_4BF2EA:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_4BF2EF:
    (void)sub8(TL8((uint32_t)(0x5CB3B0u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BF3F3;
    goto L_4BF30B;
L_4BF30B:
    { uint32_t v_ = 0x5CB3B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF317u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB3B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BF32Au; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BF350;
    goto L_4BF332;
L_4BF332:
    { uint32_t v_ = 0x5CB3B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF344u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BF3F3;
    goto L_4BF350;
L_4BF350:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BF3F3;
    goto L_4BF35E;
L_4BF35E:
L_4BF360:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BF3BA;
    goto L_4BF36C;
L_4BF36C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BF360;
    goto L_4BF376;
L_4BF376:
    goto L_4BF3F3;
L_4BF378:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BF2EA;
    goto L_4BF380;
L_4BF380:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF387u; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    esp -= 4; M32(esp) = 0x4BF393u; SPILL(); f_437D00(c); RELOAD();
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF39Cu; SPILL(); f_4C5E00(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFECCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(edi + 0x80u)) = c->xmm[0].u[0];
    goto L_4BF2EF;
L_4BF3BA:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BF3F3;
    goto L_4BF3BE;
L_4BF3BE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF3C5u; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    esp -= 4; M32(esp) = 0x4BF3D1u; SPILL(); f_437D00(c); RELOAD();
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF3DAu; SPILL(); f_4C5E00(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFECCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(edi + 0xA4u)) = c->xmm[0].u[0];
L_4BF3F3:
    (void)sub8(TL8((uint32_t)(0x5CB3B8u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BF16B;
    goto L_4BF40F;
L_4BF40F:
    { uint32_t v_ = 0x5CB3B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF41Bu; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB3B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BF42Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BF454;
    goto L_4BF436;
L_4BF436:
    { uint32_t v_ = 0x5CB3B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF448u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BF16B;
    goto L_4BF454;
L_4BF454:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BF16B;
    goto L_4BF462;
L_4BF462:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BF47D;
    goto L_4BF46E;
L_4BF46E:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BF462;
    goto L_4BF478;
L_4BF478:
    goto L_4BF16B;
L_4BF47D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BF16B;
    goto L_4BF485;
L_4BF485:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF48Cu; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    esp -= 4; M32(esp) = 0x4BF498u; SPILL(); f_437D00(c); RELOAD();
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF4A1u; SPILL(); f_4C5E00(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFECCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(edi + 0xA8u)) = c->xmm[0].u[0];
    goto L_4BF16B;
L_4BF4BF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u))); }
L_4BF4CC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF4D5u; SPILL(); f_554370(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3ECCCCCDu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xAAAAAAFFu));
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(((uint16_t)ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BF4F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BF586;
    goto L_4BF522;
L_4BF522:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE8Cu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF55Cu; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BF586;
    goto L_4BF560;
L_4BF560:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFEE0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633C18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x44u)) = c->xmm[1].u[0];
L_4BF586:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x120u));
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF599u; SPILL(); f_554370(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3ECCCCCDu));
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(((uint16_t)ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BF5ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    esi = (uint32_t)((uint32_t)(edi + 0x170u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF5E3u; SPILL(); f_554370(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F000000u));
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(((uint16_t)ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BF5F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(edi + 0x208u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)((uint32_t)0x3u);
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(0x633C3Cu));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[1].u[0];
L_4BF636:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFB8u));
    esp -= 4; M32(esp) = 0x4BF644u; SPILL(); f_554370(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ebx + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x3F000000u));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFB8u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFB8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BF65Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    M32((uint32_t)(ebx + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    edi = (uint32_t)(inc32(edi, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    TS8((uint32_t)(ebx + 0xFFFFFFE4u), (uint8_t)((uint8_t)0x0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BB4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(ebx + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x50u, &f));
    (void)sub32(edi, (uint32_t)0xCu, &f);
    if ((f.cf || f.zf)) goto L_4BF636;
    goto L_4BF6A5;
L_4BF6A5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    esi = (uint32_t)((uint32_t)(edi + 0x4E0u));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF4Cu)), &f);
    if ((f.sf == f.of)) goto L_4BF6C7;
    goto L_4BF6BF;
L_4BF6BF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    goto L_4BF6DA;
L_4BF6C7:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF48u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu))); }
L_4BF6DA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BF6E3u; SPILL(); f_554370(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA8u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3ECCCCCDu));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BF702u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633BE0u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633C28u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BF777;
    goto L_4BF769;
L_4BF769:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF774u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BF777:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BF78C;
    goto L_4BF781;
L_4BF781:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF789u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BF78C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BF797u; SPILL(); f_4BF850(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x618u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BF7CB;
    goto L_4BF7A0;
L_4BF7A0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xB0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_4BF7BC;
    goto L_4BF7B1;
L_4BF7B1:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BF7CB;
    goto L_4BF7BC;
L_4BF7BC:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BF7CB;
    goto L_4BF7C5;
L_4BF7C5:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF7CBu; SPILL(); f_48C790(c); RELOAD();
L_4BF7CB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4BF7E3;
    goto L_4BF7D8;
L_4BF7D8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF7E0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4BF7E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BF7FBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 48; SPILL(); return;
}

