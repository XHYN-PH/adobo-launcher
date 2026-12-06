#include "funcs_launcher.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E024B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E024B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x188u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20328u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    esp -= 4; M32(esp) = 0xE024D4u; SPILL(); f_E01EF0(c); RELOAD();
    { uint32_t v_ = 0xE202E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE98u));
    esp -= 4; M32(esp) = 0xE024E4u; SPILL(); f_E01EF0(c); RELOAD();
    { uint32_t v_ = 0xE206B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    esp -= 4; M32(esp) = 0xE024F4u; SPILL(); f_E01EF0(c); RELOAD();
    { uint32_t v_ = 0xE206A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    esp -= 4; M32(esp) = 0xE02504u; SPILL(); f_E01EF0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0251Eu; SPILL(); f_E015E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFED8u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xE02535u; SPILL(); f_E01D70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE02542u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E02550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2B8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x9u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02577u; SPILL(); f_E01B40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E026A5;
    goto L_E02582;
L_E02582:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE2035Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE202ACu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = 0x124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0259Eu; SPILL(); f_E096A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE025AAu; SPILL(); f_E0F708(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = 0xE20328u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD48u));
    esp -= 4; M32(esp) = 0xE025BDu; SPILL(); f_E01EF0(c); RELOAD();
    { uint32_t v_ = 0xE202E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD68u));
    esp -= 4; M32(esp) = 0xE025CDu; SPILL(); f_E01EF0(c); RELOAD();
    { uint32_t v_ = 0xE206B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    esp -= 4; M32(esp) = 0xE025DDu; SPILL(); f_E01EF0(c); RELOAD();
    { uint32_t v_ = 0xE206A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA8u));
    esp -= 4; M32(esp) = 0xE025EDu; SPILL(); f_E01EF0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E02698;
    goto L_E025F7;
L_E025F7:
    (void)sub8(TL8((uint32_t)(esi + 0x5u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0266E;
    goto L_E025FD;
L_E025FD:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02618u; SPILL(); f_E02100(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0263E;
    goto L_E02621;
L_E02621:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD48u));
    esp -= 4; M32(esp) = 0xE0262Cu; SPILL(); f_E01D70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0263Au; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E0263E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02652u; SPILL(); f_E02370(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E02621;
    goto L_E0265B;
L_E0265B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    M8((uint32_t)(ebp + 0xFFFFFD48u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xE0266Cu; SPILL(); f_E0ACB0(c); RELOAD();
    goto L_E02698;
L_E0266E:
    (void)sub8(TL8((uint32_t)(esi + 0x6u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E02698;
    goto L_E02674;
L_E02674:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0268Eu; SPILL(); f_E015E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint8_t)((uint8_t)0x0u);
L_E02698:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD48u));
    esp -= 4; M32(esp) = 0xE026A3u; SPILL(); f_E01D70(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
L_E026A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE026B1u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E026C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E026C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x218u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE026E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E0280C;
    goto L_E026EA;
L_E026EA:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E02739;
    goto L_E026F2;
L_E026F2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02710u; SPILL(); f_E02100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E02818;
    goto L_E0271B;
L_E0271B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20780u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0272Cu; SPILL(); f_E0AA00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE02739u; SPILL(); f_E0ACB0(c); RELOAD();
L_E02739:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0274Au; SPILL(); f_E01370(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E027EB;
    goto L_E02755;
L_E02755:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02761u; SPILL(); f_E09A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02775u; SPILL(); f_E0F909(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0xE202B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0278Du; SPILL(); f_E09770(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0279Bu; SPILL(); f_E09A90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE027A7u; SPILL(); f_E10A7B(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE027B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE027C3u; SPILL(); f_E10A7B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E0280C;
    goto L_E027CA;
L_E027CA:
    { uint32_t v_ = 0xE2079Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE027D8u; SPILL(); f_E01550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE027E7u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E027EB:
    { uint32_t v_ = 0xE20708u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE027F9u; SPILL(); f_E01550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE02808u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E0280C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02815u; SPILL(); f_E017C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E02818:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE02824u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E02830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0xE28128u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0xE20098u)); esp -= 4; M32(esp) = 0xE0285Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20094u)); esp -= 4; M32(esp) = 0xE02865u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02883;
    goto L_E02869;
L_E02869:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE28128u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02880u; SPILL(); f_E10E57(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_E02883:
    { uint32_t v_ = 0xE28128u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0288Du; SPILL(); f_E093D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0xE28128u);
    esp -= 4; M32(esp) = 0xE0289Fu; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E028B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E028B0:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE27DA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0xE27DA0u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0xE20098u)); esp -= 4; M32(esp) = 0xE028C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20094u)); esp -= 4; M32(esp) = 0xE028D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02918;
    goto L_E028D4;
L_E028D4:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE27DA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE028E0u; SPILL(); f_E10BB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E028EC;
    goto L_E028E8;
L_E028E8:
    TS8((uint32_t)(eax + 0x1u), (uint8_t)((uint8_t)0x0u));
L_E028EC:
    eax = (uint32_t)((uint32_t)0xE27DA0u);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_E028F4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E028F4;
    goto L_E028FB;
L_E028FB:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E02918;
    goto L_E02901;
L_E02901:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xE27D9Fu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E02911;
    goto L_E0290C;
L_E0290C:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_E02918;
    goto L_E02911;
L_E02911:
    TS8((uint32_t)(eax + 0xE27D9Fu), (uint8_t)((uint8_t)0x0u));
L_E02918:
    { uint32_t t_ = TL32((uint32_t)(0xE201D0u)); esp -= 4; M32(esp) = 0xE0291Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0xE20808u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0292Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0294A;
    goto L_E02932;
L_E02932:
    edx = (uint32_t)((uint32_t)0xE27DA0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_E02940:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E02940;
    goto L_E0294A;
L_E0294A:
    { uint32_t v_ = 0xE27DA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02954u; SPILL(); f_E093D0(c); RELOAD();
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE27DA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02960u; SPILL(); f_E09A90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_E02970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02970:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200A0u)); esp -= 4; M32(esp) = 0xE02978u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE2009Cu)); esp -= 4; M32(esp) = 0xE0297Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_E0297F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0297F:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 8; SPILL(); return;
}

void f_E02990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02990:
    { uint32_t t_ = TL32((uint32_t)(0xE200A8u)); esp -= 4; M32(esp) = 0xE02996u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE02970u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200A4u)); esp -= 4; M32(esp) = 0xE029A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp -= 4; M32(esp) = 0xE029A8u; SPILL(); f_E10F9A(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE206C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20820u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE029B8u; SPILL(); f_E10F74(c); RELOAD();
    esp -= 4; M32(esp) = 0xE029BDu; SPILL(); f_E10F9A(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE2081Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20814u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE029D0u; SPILL(); f_E10F74(c); RELOAD();
    esp -= 4; M32(esp) = 0xE029D5u; SPILL(); f_E10F9A(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE2081Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20814u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE029E8u; SPILL(); f_E10F74(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esp += 4; SPILL(); return;
}

void f_E029F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E029F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE029FCu; SPILL(); f_E0DA20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE02A06u; SPILL(); f_E0DA20(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E02A0F;
    goto L_E02A0A;
L_E02A0A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E02A0F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E02A18;
    goto L_E02A13;
L_E02A13:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E02A18:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02A1Fu; SPILL(); f_E09350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E02A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = 0xE20828u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20098u)); esp -= 4; M32(esp) = 0xE02A4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E02A83;
    goto L_E02A52;
L_E02A52:
    { uint32_t t_ = TL32((uint32_t)(0xE2019Cu)); esp -= 4; M32(esp) = 0xE02A58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02A83;
    goto L_E02A5C;
L_E02A5C:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20828u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02A73u; SPILL(); f_E0A150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200ACu)); esp -= 4; M32(esp) = 0xE02A83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E02A83:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE02A8Du; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E02AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02AA0:
    esp += 4; SPILL(); return;
}

void f_E02AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x90u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20B34u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0xE201C0u)); esp -= 4; M32(esp) = 0xE02AD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t t_ = TL32((uint32_t)(0xE201C4u)); esp -= 4; M32(esp) = 0xE02ADBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF64((uint32_t)(ebp + 0xFFFFFF70u)) = ST(0); fpop(c);
    { uint32_t v_ = 0xE2078Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02AEDu; SPILL(); f_E089E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18Cu)));
    { uint32_t v_ = 0xE02AA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02AFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20190u)); esp -= 4; M32(esp) = 0xE02B06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0xE201D0u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02B0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0xE20B2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02B1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)0xE20B1Cu);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    TS8((uint32_t)(esi + 0x158u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xE20B10u);
    eax = (uint32_t)((uint32_t)0xE20B00u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xE20608u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0xE20AF0u);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0xE20AE0u);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0xE20AC8u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0xE20AB4u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0xE20AA0u);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0xE20A90u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0xE20A84u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0xE20A70u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0xE20A5Cu);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0xE20A48u);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0xE20A38u);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0xE20A2Cu);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0xE20A20u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0xE20A0Cu);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0xE20A04u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xE209FCu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0xE209E8u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0xE209D8u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xE209CCu);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0xE209BCu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xE2099Cu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xE2098Cu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE02C06u; SPILL(); f_E08FF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E02C1C;
    goto L_E02C0A;
L_E02C0A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE02C18u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E02C1C:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02C1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE20984u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02C2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02C34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE20978u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02C42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E02D0E;
    goto L_E02C4A;
L_E02C4A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20A38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02C5Cu; SPILL(); f_E08840(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02C64u; SPILL(); f_E08F10(c); RELOAD();
    { uint32_t v_ = 0xE20960u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02C70u; SPILL(); f_E089E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E02D0D;
    goto L_E02C7A;
L_E02C7A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF78u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE02C91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02C93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE20954u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02CA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02CB0;
    goto L_E02CA5;
L_E02CA5:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02CB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E02CB0:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02CB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE20948u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02CC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02CCF;
    goto L_E02CC4;
L_E02CC4:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02CCFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E02CCF:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02CD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE2093Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02CDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02CEE;
    goto L_E02CE3;
L_E02CE3:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02CEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E02CEE:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02CF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE20930u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02CFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02D0D;
    goto L_E02D02;
L_E02D02:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02D0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E02D0D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E02D0E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF78u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E02D2B;
    goto L_E02D17;
L_E02D17:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02D19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE20928u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02D27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02D53;
    goto L_E02D2B;
L_E02D2B:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02D2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE20924u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02D3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E02D53;
    goto L_E02D3F;
L_E02D3F:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02D41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE20918u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02D4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02D74;
    goto L_E02D53;
L_E02D53:
    { uint32_t v_ = 0xE2090Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02D5Fu; SPILL(); f_E08840(c); RELOAD();
    { uint32_t v_ = 0xE20904u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02D6Cu; SPILL(); f_E08F10(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02C0A;
    goto L_E02D74;
L_E02D74:
    { uint32_t v_ = 0xE208F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02D80u; SPILL(); f_E08840(c); RELOAD();
    { uint32_t v_ = 0xE208E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02D8Du; SPILL(); f_E08F10(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02C0A;
    goto L_E02D95;
L_E02D95:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02D97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xE208DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02DA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02DCA;
    goto L_E02DA9;
L_E02DA9:
    { uint32_t v_ = 0xE208D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02DB5u; SPILL(); f_E08840(c); RELOAD();
    { uint32_t v_ = 0xE208B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02DC2u; SPILL(); f_E08F10(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02C0A;
    goto L_E02DCA;
L_E02DCA:
    { uint32_t v_ = 0xE20AA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02DD6u; SPILL(); f_E089E0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E02C0A;
    goto L_E02DE0;
L_E02DE0:
    { uint32_t v_ = 0xE2099Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02DECu; SPILL(); f_E089E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x158u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0xE27D9Cu), (uint32_t)(eax));
    if (f.zf) goto L_E02E20;
    goto L_E02DFA;
L_E02DFA:
    { uint32_t v_ = 0xE208A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02E06u; SPILL(); f_E08840(c); RELOAD();
    { uint32_t v_ = 0xE20898u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE02E13u; SPILL(); f_E08F10(c); RELOAD();
    TS32((uint32_t)(0xE27D98u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02C0A;
    goto L_E02E20;
L_E02E20:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02E2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(0xE201C4u)); esp -= 4; M32(esp) = 0xE02E31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ST(0) = ST(0) - MF64((uint32_t)(ebp + 0xFFFFFF70u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xE20840u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201C0u)); esp -= 4; M32(esp) = 0xE02E48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE02E59u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E02E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02E60:
    ecx = (uint32_t)(TL32((uint32_t)(0xE27D9Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xE02E60u: goto L_E02E60; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E02E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02E70:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0xE27D9Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE2AF60u), (uint32_t)(eax));
    TS32((uint32_t)(0xE27D98u), (uint32_t)(eax));
    { SPILL(); rt_call(c, M32(0xE20194u)); return; }
}

void f_E02E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02E90:
    (void)sub8(TL8((uint32_t)(ecx + 0x158u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E02EB3;
    goto L_E02E99;
L_E02E99:
    { uint32_t t_ = TL32((uint32_t)(0xE201D0u)); esp -= 4; M32(esp) = 0xE02E9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0xE202D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = 0xE202D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02EB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
L_E02EB3:
    ecx = (uint32_t)(TL32((uint32_t)(0xE27D98u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xE02E90u: goto L_E02E90; case 0xE02E99u: goto L_E02E99; case 0xE02EB3u: goto L_E02EB3; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E02EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02EC0:
    (void)sub8(TL8((uint32_t)(ecx + 0x158u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E02EE3;
    goto L_E02EC9;
L_E02EC9:
    { uint32_t t_ = TL32((uint32_t)(0xE201D0u)); esp -= 4; M32(esp) = 0xE02ECFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0xE202D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = 0xE20B54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02EE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
L_E02EE3:
    ecx = (uint32_t)(TL32((uint32_t)(0xE27D98u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xE02EC0u: goto L_E02EC0; case 0xE02EC9u: goto L_E02EC9; case 0xE02EE3u: goto L_E02EE3; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E02EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02EF0:
    { uint32_t v_ = 0xE20B64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200B8u)); esp -= 4; M32(esp) = 0xE02EFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xE27FB0u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0xE200B4u)); esp -= 4; M32(esp) = 0xE02F0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E02F27;
    goto L_E02F11;
L_E02F11:
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (f.zf) goto L_E02F27;
    goto L_E02F18;
L_E02F18:
    eax = (uint32_t)(TL32((uint32_t)(0xE27FB0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE200B0u)); esp -= 4; M32(esp) = 0xE02F24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_E02F27:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_E02F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E02F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0xE201D0u)));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02F52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02F5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E02FE7;
    goto L_E02F64;
L_E02F64:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02F66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0xE202D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02F75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02F7Bu; SPILL(); f_E09350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E02FAA;
    goto L_E02F82;
L_E02F82:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02F84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02F8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20B78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE02FA6u; SPILL(); f_E096A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
L_E02FAA:
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02FADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02FB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_E02F64;
    goto L_E02FBB;
L_E02FBB:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E02FE7;
    goto L_E02FC0;
L_E02FC0:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02FC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0xE202D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE02FD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0xE02FD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE202D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE02FE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E02FE7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE02FF4u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E03000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE29230u)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000007u), &f));
    if (!f.sf) goto L_E03015;
    goto L_E03010;
L_E03010:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_E03015:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xE29230u), (uint32_t)(eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x9u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xE28230u, &f));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE03035u; SPILL(); f_E096E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xE29230u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x9u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xE28230u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E03050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xE03083u; SPILL(); f_E09670(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE03091u; SPILL(); f_E09A90(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0309Du; SPILL(); f_E093D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE030A9u; SPILL(); f_E09B70(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E030C1;
    goto L_E030B2;
L_E030B2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE030BDu; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E030C1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)0xE2600Cu);
L_E030D0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE030D9u; SPILL(); f_E09310(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0310D;
    goto L_E030E0;
L_E030E0:
    { uint32_t t_ = TL32((uint32_t)(0xE201D0u)); esp -= 4; M32(esp) = 0xE030E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0xE20B88u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE030F8u; SPILL(); f_E03000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE03103u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0312F;
    goto L_E03107;
L_E03107:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
L_E0310D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    (void)sub32(ebx, (uint32_t)0xE26024u, &f);
    if ((f.sf != f.of)) goto L_E030D0;
    goto L_E03118;
L_E03118:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0312Bu; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E0312F:
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE29238u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE03145u; SPILL(); f_E09670(c); RELOAD();
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE29238u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0315Bu; SPILL(); f_E09810(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20B80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE29238u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0317Au; SPILL(); f_E096A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)((uint32_t)0xE29238u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE0319Au; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E031A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E031A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_E031D4;
    goto L_E031AF;
L_E031AF:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(0xE28120u)), &f);
    if (!f.zf) goto L_E031D4;
    goto L_E031B9;
L_E031B9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1010u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20BA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20174u)); esp -= 4; M32(esp) = 0xE031CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E031D4:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_E031FE;
    goto L_E031D9;
L_E031D9:
    { uint32_t t_ = TL32((uint32_t)(0xE201F4u)); esp -= 4; M32(esp) = 0xE031DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E031FE;
    goto L_E031E3;
L_E031E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1010u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20B9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20174u)); esp -= 4; M32(esp) = 0xE031F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E031FE:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_E0321A;
    goto L_E03204;
L_E03204:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1010u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20B94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20174u)); esp -= 4; M32(esp) = 0xE0321Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0321A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E03220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03220:
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)((uint8_t)0x1u));
    esp += 4; SPILL(); return;
}

void f_E03230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_E032B9;
    goto L_E0323E;
L_E0323E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E03256;
    goto L_E0324A;
L_E0324A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_E03269;
L_E03256:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0325F;
    goto L_E0325A;
L_E0325A:
    eax = (uint32_t)((uint32_t)0x1u);
L_E0325F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E0328B;
    goto L_E03263;
L_E03263:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E03263;
    goto L_E03269;
L_E03269:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E0328B;
    goto L_E0326D;
L_E0326D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E03280;
    goto L_E03271;
L_E03271:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E03280;
    goto L_E03276;
L_E03276:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E0328B;
L_E03280:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E03280;
    goto L_E0328B;
L_E0328B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E032B0;
    goto L_E032A0;
L_E032A0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE032A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E032B0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE032B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_E032B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E032C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E032C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE201B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE032D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20BBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE20174u)); esp -= 4; M32(esp) = 0xE032E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xE201B8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE032F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E03300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03300:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_E03310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xBu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x5u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xE20BCCu));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xE03340u; SPILL(); f_E09720(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi + 0x104u), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_E03365;
    goto L_E03350;
L_E03350:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E03365;
    goto L_E03356;
L_E03356:
    (void)sub32(TL32((uint32_t)(0xE29438u)), (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_E03365;
    goto L_E0335F;
L_E0335F:
    TS32((uint32_t)(0xE29438u), (uint32_t)(inc32(TL32((uint32_t)(0xE29438u)), &f)));
L_E03365:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xE03371u; SPILL(); f_E092F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E03380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE2944Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E033B0;
    goto L_E03393;
L_E03393:
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2944Cu)) | eax), &f)));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)(eax));
L_E033B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_E033C4;
    goto L_E033B7;
L_E033B7:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E033C4:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E033D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E033D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x12Cu));
    esp -= 4; M32(esp) = 0xE033F6u; SPILL(); f_E0DA20(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x13Cu));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE03403u; SPILL(); f_E0DA20(c); RELOAD();
    { uint32_t v_ = 0xE20BE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0xE20BDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0341Bu; SPILL(); f_E03310(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xE2AF58u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = 0xE202BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    { uint32_t v_ = 0xE20BD8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0343Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E034AA;
    goto L_E03443;
L_E03443:
    ecx = (uint32_t)(TL32((uint32_t)(0xE2AF58u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20BD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0345Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xE2AF58u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0346Cu; SPILL(); f_E092F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0xE2AF58u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0347Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xE2AF58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE20BD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE03498u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xE2AF58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE034AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E034AA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE034B7u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E034C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E034C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE034CDu; SPILL(); f_E0C6A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E034E9;
    goto L_E034D1;
L_E034D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE034E9u; SPILL(); f_E0C6F0(c); RELOAD();
L_E034E9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E034F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E034F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E035D4;
    goto L_E03512;
L_E03512:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_E03513:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0352Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E03580;
    goto L_E03534;
L_E03534:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE2944Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03568;
    goto L_E03543;
L_E03543:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2944Cu)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(ecx));
    TS32((uint32_t)(0xE29448u), (uint32_t)(eax));
L_E03568:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E03577;
    goto L_E0356D;
L_E0356D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_E035CA;
L_E03577:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_E035CA;
L_E03580:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0xE2944Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E035B4;
    goto L_E0358F;
L_E0358F:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xE2944Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE29440u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29444u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29448u), (uint32_t)(ecx));
    goto L_E035B7;
L_E035B4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E035B7:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_E035C2;
    goto L_E035BB;
L_E035BB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_E035C7;
L_E035C2:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E035C7:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_E035CA:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E03513;
    goto L_E035D3;
L_E035D3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E035D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E035E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E035E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E0367B;
    goto L_E035F4;
L_E035F4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_E0360E;
    goto L_E035FB;
L_E035FB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_E0360E;
    goto L_E03602;
L_E03602:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_E03609;
    goto L_E03605;
L_E03605:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_E03619;
    goto L_E03609;
L_E03609:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E03619;
L_E0360E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_E03619:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E03629;
    goto L_E03625;
L_E03625:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_E03676;
    goto L_E03629;
L_E03629:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0xE03633u; SPILL(); f_E03230(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_E0364D;
    goto L_E0363A;
L_E0363A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_E0364D;
    goto L_E03641;
L_E03641:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_E03648;
    goto L_E03644;
L_E03644:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_E03658;
    goto L_E03648;
L_E03648:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E03658;
L_E0364D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_E03658:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_E03668;
    goto L_E03664;
L_E03664:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_E03676;
    goto L_E03668;
L_E03668:
    { uint32_t v_ = 0xE20BF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201CCu)); esp -= 4; M32(esp) = 0xE03673u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E03676:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    goto L_E0368A;
L_E0367B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
L_E0368A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx + 0x10u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E0369F;
    goto L_E0369A;
L_E0369A:
    esp -= 4; M32(esp) = 0xE0369Fu; SPILL(); f_E0DB90(c); RELOAD();
L_E0369F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E036B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E036B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E036E8;
    goto L_E036C3;
L_E036C3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(esi));
    TS32((uint32_t)(0xE29440u), (uint32_t)(esi));
    TS32((uint32_t)(0xE29444u), (uint32_t)(esi));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E036E8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_E036F9;
    goto L_E036EF;
L_E036EF:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_E036FE;
L_E036F9:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E036FE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E0372B;
    goto L_E03706;
L_E03706:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(esi));
    TS32((uint32_t)(0xE29440u), (uint32_t)(esi));
    TS32((uint32_t)(0xE29444u), (uint32_t)(esi));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E0372B:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_E03742;
    goto L_E0372F;
L_E0372F:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E03742:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E03760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03798;
    goto L_E03773;
L_E03773:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(esi));
    TS32((uint32_t)(0xE29440u), (uint32_t)(esi));
    TS32((uint32_t)(0xE29444u), (uint32_t)(esi));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E03798:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_E037A9;
    goto L_E0379F;
L_E0379F:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_E037AE;
L_E037A9:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E037AE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E037DB;
    goto L_E037B6;
L_E037B6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(esi));
    TS32((uint32_t)(0xE29440u), (uint32_t)(esi));
    TS32((uint32_t)(0xE29444u), (uint32_t)(esi));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E037DB:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_E037F3;
    goto L_E037DF;
L_E037DF:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E037F3:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E03810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E03810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E0384C;
    goto L_E03822;
L_E03822:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E0384F;
L_E0384C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_E0384F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_E03861;
    goto L_E03857;
L_E03857:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_E03866;
L_E03861:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03866:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03893;
    goto L_E0386E;
L_E0386E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(edx));
    TS32((uint32_t)(0xE29440u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29444u), (uint32_t)(edx));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E03893:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_E038A1;
    goto L_E03897;
L_E03897:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_E038A6;
L_E038A1:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E038A6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E038E9;
    goto L_E038C2;
L_E038C2:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE29440u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29444u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E038EC;
L_E038E9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E038EC:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_E038FA;
    goto L_E038F0;
L_E038F0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_E038FF;
L_E038FA:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E038FF:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E03958;
    goto L_E03904;
L_E03904:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03930;
    goto L_E03909;
L_E03909:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE29440u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29444u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
    goto L_E03933;
L_E03930:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_E03933:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_E03941;
    goto L_E03937;
L_E03937:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_E03946;
L_E03941:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03946:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0xE2944Cu)));
L_E03958:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_E039A8;
    goto L_E0395F;
L_E0395F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E03986;
    goto L_E03964;
L_E03964:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0xE2944Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0xE2943Cu), (uint32_t)(eax));
    TS32((uint32_t)(0xE29440u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29444u), (uint32_t)(eax));
    TS32((uint32_t)(0xE29448u), (uint32_t)((uint32_t)0x1u));
L_E03986:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_E03991;
    goto L_E0398A;
L_E0398A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_E03996;
L_E03991:
    eax = (uint32_t)((uint32_t)0xE2943Cu);
L_E03996:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E039A8:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_E039E3;
    goto L_E039AD;
L_E039AD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE039B5u; SPILL(); f_E036B0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E039CF;
    goto L_E039BC;
L_E039BC:
    esp -= 4; M32(esp) = 0xE039C1u; SPILL(); f_E03380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edi));
    goto L_E039E6;
L_E039CF:
    esp -= 4; M32(esp) = 0xE039D4u; SPILL(); f_E03380(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_E039E6;
L_E039E3:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_E039E6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_E039FE;
    goto L_E039F7;
L_E039F7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + eax + 0x8u), (uint32_t)(edi));
L_E039FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

