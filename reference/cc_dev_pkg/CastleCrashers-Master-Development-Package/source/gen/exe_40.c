#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_507860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_50BC00;
L_50B560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B57Cu; SPILL(); f_507720(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B596;
    goto L_50B588;
L_50B588:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xEu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B596;
    goto L_50B58E;
L_50B58E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50B596:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BC00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x95u, &f);
    if ((!f.cf && !f.zf)) goto L_50BE9E;
    goto L_50BC14;
L_50BC14:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x50BF3Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x50BEA4u)); goto L_dispatch; }
L_50BC22:
    esp -= 4; M32(esp) = 0x50BC27u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BC2Eu; SPILL(); f_50B350(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BC32:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_50B560;
L_50BC3B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x278u, &f));
    esp -= 4; M32(esp) = 0x50BC46u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BC4Du; SPILL(); f_50B350(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BC51:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x278u, &f));
L_50BC57:
    esp -= 4; M32(esp) = 0x50BC5Cu; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BC63u; SPILL(); f_50B420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BC67:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x278u, &f));
L_50BC6D:
    esp -= 4; M32(esp) = 0x50BC72u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BC79u; SPILL(); f_50B3B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BC7D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x278u, &f));
L_50BC83:
    esp -= 4; M32(esp) = 0x50BC88u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BC8Fu; SPILL(); f_50B490(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BC93:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x278u, &f));
L_50BC99:
    esp -= 4; M32(esp) = 0x50BC9Eu; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BCA5u; SPILL(); f_50B210(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BCA9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x278u, &f));
L_50BCAF:
    esp -= 4; M32(esp) = 0x50BCB4u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BCBBu; SPILL(); f_50B2B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BCBF:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x278u, &f));
L_50BCC5:
    esp -= 4; M32(esp) = 0x50BCCAu; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BCD1u; SPILL(); f_50B260(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BCD5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x278u, &f));
L_50BCDB:
    esp -= 4; M32(esp) = 0x50BCE0u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BCE7u; SPILL(); f_50B300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BCEB:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x278u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_50B560;
L_50BCFA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4F0u, &f));
    esp -= 4; M32(esp) = 0x50BD05u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BD0Cu; SPILL(); f_50B350(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BD10:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4F0u, &f));
    esp -= 4; M32(esp) = 0x50BD1Bu; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BD22u; SPILL(); f_50B420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BD26:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4F0u, &f));
    esp -= 4; M32(esp) = 0x50BD31u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BD38u; SPILL(); f_50B3B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BD3C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4F0u, &f));
    esp -= 4; M32(esp) = 0x50BD47u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BD4Eu; SPILL(); f_50B490(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BD52:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4F0u, &f));
    esp -= 4; M32(esp) = 0x50BD5Du; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BD64u; SPILL(); f_50B210(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BD68:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4F0u, &f));
    esp -= 4; M32(esp) = 0x50BD73u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BD7Au; SPILL(); f_50B2B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BD7E:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4F0u, &f));
    esp -= 4; M32(esp) = 0x50BD89u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BD90u; SPILL(); f_50B260(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BD94:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4F0u, &f));
    esp -= 4; M32(esp) = 0x50BD9Fu; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BDA6u; SPILL(); f_50B300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BDAA:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4F0u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_50B560;
L_50BDB9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x768u, &f));
    esp -= 4; M32(esp) = 0x50BDC4u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BDCBu; SPILL(); f_50B350(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BDCF:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x768u, &f));
    esp -= 4; M32(esp) = 0x50BDDAu; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BDE1u; SPILL(); f_50B420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BDE5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x768u, &f));
    esp -= 4; M32(esp) = 0x50BDF0u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BDF7u; SPILL(); f_50B3B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BDFB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x768u, &f));
    esp -= 4; M32(esp) = 0x50BE06u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BE0Du; SPILL(); f_50B490(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BE11:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x768u, &f));
    esp -= 4; M32(esp) = 0x50BE1Cu; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BE23u; SPILL(); f_50B210(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BE27:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x768u, &f));
    esp -= 4; M32(esp) = 0x50BE32u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BE39u; SPILL(); f_50B2B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BE3D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x768u, &f));
    esp -= 4; M32(esp) = 0x50BE48u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BE4Fu; SPILL(); f_50B260(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BE53:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x768u, &f));
    esp -= 4; M32(esp) = 0x50BE5Eu; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50BE65u; SPILL(); f_50B300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BE69:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x768u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_50B560;
L_50BE78:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)sub8(TL8((uint32_t)(eax + 0x14Fu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50BE98;
    goto L_50BE86;
L_50BE86:
    (void)sub8(TL8((uint32_t)(eax + 0x141u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50BE98;
    goto L_50BE8F;
L_50BE8F:
    (void)sub8(TL8((uint32_t)(eax + 0x154u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50BE9E;
    goto L_50BE98;
L_50BE98:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50BE9E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x507860u: goto L_507860; case 0x50B560u: goto L_50B560; case 0x50B588u: goto L_50B588; case 0x50B58Eu: goto L_50B58E; case 0x50B596u: goto L_50B596; case 0x50BC00u: goto L_50BC00; case 0x50BC14u: goto L_50BC14; case 0x50BC22u: goto L_50BC22; case 0x50BC32u: goto L_50BC32; case 0x50BC3Bu: goto L_50BC3B; case 0x50BC51u: goto L_50BC51; case 0x50BC57u: goto L_50BC57; case 0x50BC67u: goto L_50BC67; case 0x50BC6Du: goto L_50BC6D; case 0x50BC7Du: goto L_50BC7D; case 0x50BC83u: goto L_50BC83; case 0x50BC93u: goto L_50BC93; case 0x50BC99u: goto L_50BC99; case 0x50BCA9u: goto L_50BCA9; case 0x50BCAFu: goto L_50BCAF; case 0x50BCBFu: goto L_50BCBF; case 0x50BCC5u: goto L_50BCC5; case 0x50BCD5u: goto L_50BCD5; case 0x50BCDBu: goto L_50BCDB; case 0x50BCEBu: goto L_50BCEB; case 0x50BCFAu: goto L_50BCFA; case 0x50BD10u: goto L_50BD10; case 0x50BD26u: goto L_50BD26; case 0x50BD3Cu: goto L_50BD3C; case 0x50BD52u: goto L_50BD52; case 0x50BD68u: goto L_50BD68; case 0x50BD7Eu: goto L_50BD7E; case 0x50BD94u: goto L_50BD94; case 0x50BDAAu: goto L_50BDAA; case 0x50BDB9u: goto L_50BDB9; case 0x50BDCFu: goto L_50BDCF; case 0x50BDE5u: goto L_50BDE5; case 0x50BDFBu: goto L_50BDFB; case 0x50BE11u: goto L_50BE11; case 0x50BE27u: goto L_50BE27; case 0x50BE3Du: goto L_50BE3D; case 0x50BE53u: goto L_50BE53; case 0x50BE69u: goto L_50BE69; case 0x50BE78u: goto L_50BE78; case 0x50BE86u: goto L_50BE86; case 0x50BE8Fu: goto L_50BE8F; case 0x50BE98u: goto L_50BE98; case 0x50BE9Eu: goto L_50BE9E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_507870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E17Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CE820u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CE844u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)((uint16_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)((uint16_t)0x1u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5078E2u; SPILL(); f_42B8F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(esi + 0x7Cu));
    { uint32_t v_ = 0x4E7570u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x507E10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS16((uint32_t)(esi + 0x39u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(esi + 0x3Bu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x40u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50792Fu; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)((uint32_t)(esi + 0x7B8u));
    TS32((uint32_t)(esi + 0x7ACu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(esi + 0x7B0u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x7B4u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(esi + 0x814u));
    TS16((uint32_t)(esi + 0x80Cu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x810u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5079A5u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)((uint32_t)(esi + 0x81Cu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    TS32((uint32_t)(esi + 0x870u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x874u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x878u), (uint32_t)((uint32_t)0x0u));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x87Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x880u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x884u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x888u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x88Cu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x890u), (uint16_t)((uint16_t)0x1u));
    TS32((uint32_t)(esi + 0x894u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_507A69;
    goto L_507A4C;
L_507A4C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x507A57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x507A5Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x507A66u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_507A69:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x507A74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x9E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507A7Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x507A85u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x507A92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_507ACF;
    goto L_507A9D;
L_507A9D:
    { uint32_t v_ = 0x50B500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50B680u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507AB4u; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    TS32((uint32_t)(edi + 0x9E0u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x9E4u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    goto L_507AD1;
L_507ACF:
    edi = (uint32_t)(logic32(0, &f));
L_507AD1:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    ecx = (uint32_t)((uint32_t)0x14u);
    TS32((uint32_t)(0x7912A4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x878u), (uint32_t)(edi));
    edi = (uint32_t)((uint32_t)(esi + 0x84u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
L_507AF0:
    TS32((uint32_t)(edi + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_507B03;
    goto L_507AFF;
L_507AFF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_507B10;
L_507B03:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_507B0D;
    goto L_507B08;
L_507B08:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_507B10;
L_507B0D:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
L_507B10:
    (void)sub32(eax, (uint32_t)0x5C5F9Bu, &f);
    if (f.zf) goto L_507B33;
    goto L_507B17;
L_507B17:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x507B21u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x507B30u; SPILL(); f_426220(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_507B33:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x50u), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_507AF0;
    goto L_507B44;
L_507B44:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    eax = (uint32_t)((uint32_t)(edi + 0x80u));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_507B5D;
    goto L_507B58;
L_507B58:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_507B68;
L_507B5D:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_507B66;
    goto L_507B62;
L_507B62:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_507B68;
L_507B66:
    ecx = (uint32_t)(eax);
L_507B68:
    (void)sub32(ecx, (uint32_t)0x5C6348u, &f);
    if (f.zf) goto L_507B95;
    goto L_507B70;
L_507B70:
    esi = (uint32_t)(logic32(0, &f));
L_507B72:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5C6348u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_507B72;
    goto L_507B7C;
L_507B7C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x507B84u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6348u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x80u));
    esp -= 4; M32(esp) = 0x507B95u; SPILL(); f_426220(c); RELOAD();
L_507B95:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    eax = (uint32_t)((uint32_t)(edi + 0xDCu));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_507BAB;
    goto L_507BA6;
L_507BA6:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_507BB6;
L_507BAB:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_507BB4;
    goto L_507BB0;
L_507BB0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_507BB6;
L_507BB4:
    ecx = (uint32_t)(eax);
L_507BB6:
    (void)sub32(ecx, (uint32_t)0x5CE7B8u, &f);
    if (f.zf) goto L_507BE3;
    goto L_507BBE;
L_507BBE:
    esi = (uint32_t)(logic32(0, &f));
L_507BC0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5CE7B8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_507BC0;
    goto L_507BCA;
L_507BCA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x507BD2u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE7B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xDCu));
    esp -= 4; M32(esp) = 0x507BE3u; SPILL(); f_426220(c); RELOAD();
L_507BE3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x140u)));
    eax = (uint32_t)((uint32_t)(edi + 0x138u));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_507BF9;
    goto L_507BF4;
L_507BF4:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_507C04;
L_507BF9:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_507C02;
    goto L_507BFE;
L_507BFE:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_507C04;
L_507C02:
    ecx = (uint32_t)(eax);
L_507C04:
    (void)sub32(ecx, (uint32_t)0x5CE794u, &f);
    if (f.zf) goto L_507C33;
    goto L_507C0C;
L_507C0C:
    esi = (uint32_t)(logic32(0, &f));
L_507C10:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5CE794u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_507C10;
    goto L_507C1A;
L_507C1A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x507C22u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE794u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x138u));
    esp -= 4; M32(esp) = 0x507C33u; SPILL(); f_426220(c); RELOAD();
L_507C33:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1F8u)));
    eax = (uint32_t)((uint32_t)(edi + 0x1F0u));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_507C49;
    goto L_507C44;
L_507C44:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_507C54;
L_507C49:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_507C52;
    goto L_507C4E;
L_507C4E:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_507C54;
L_507C52:
    ecx = (uint32_t)(eax);
L_507C54:
    (void)sub32(ecx, (uint32_t)0x5CE79Cu, &f);
    if (f.zf) goto L_507C83;
    goto L_507C5C;
L_507C5C:
    esi = (uint32_t)(logic32(0, &f));
L_507C60:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5CE79Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_507C60;
    goto L_507C6A;
L_507C6A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x507C72u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE79Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1F0u));
    esp -= 4; M32(esp) = 0x507C83u; SPILL(); f_426220(c); RELOAD();
L_507C83:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x19Cu)));
    eax = (uint32_t)((uint32_t)(edi + 0x194u));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_507C99;
    goto L_507C94;
L_507C94:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_507CA4;
L_507C99:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_507CA2;
    goto L_507C9E;
L_507C9E:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_507CA4;
L_507CA2:
    ecx = (uint32_t)(eax);
L_507CA4:
    (void)sub32(ecx, (uint32_t)0x5C6350u, &f);
    if (f.zf) goto L_507CD3;
    goto L_507CAC;
L_507CAC:
    esi = (uint32_t)(logic32(0, &f));
L_507CB0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5C6350u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_507CB0;
    goto L_507CBA;
L_507CBA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x507CC2u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6350u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x194u));
    esp -= 4; M32(esp) = 0x507CD3u; SPILL(); f_426220(c); RELOAD();
L_507CD3:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x11Au);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(edi + 0x4Cu), &c->xmm[0], 16);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    memcpy(MEM + (uint32_t)(edi + 0x5Cu), &c->xmm[0], 16);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x814u));
    memcpy(MEM + (uint32_t)(edi + 0x6Cu), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x507CFCu; SPILL(); f_43F0B0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_507D2C;
    goto L_507D0F;
L_507D0F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x507D1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x507D22u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x507D29u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_507D2C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x507D37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x88u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507D41u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x507D48u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x507D55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_507DB0;
    goto L_507D60;
L_507D60:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x20u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(esi + 0x22u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x507DAAu; SPILL(); f_493480(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    goto L_507DB2;
L_507DB0:
    esi = (uint32_t)(logic32(0, &f));
L_507DB2:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    TS32((uint32_t)(edi + 0x880u), (uint32_t)(esi));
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

void f_507DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x507DEBu; SPILL(); f_507E90(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_507DFF;
    goto L_507DF1;
L_507DF1:
    { uint32_t v_ = 0x898u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507DFCu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_507DFF:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_507E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E1BBu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(edx + 0x14u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_507E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E273u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CE844u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    esp -= 4; M32(esp) = 0x507ECEu; SPILL(); f_507FB0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(edi + 0x81Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_507EEF;
    goto L_507EE5;
L_507EE5:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507EECu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_507EEF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    esi = (uint32_t)((uint32_t)(edi + 0x814u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507F10u; SPILL(); f_4B7EE0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507F1Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(edi + 0x7B8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_507F3F;
    goto L_507F35;
L_507F35:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507F3Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_507F3F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(edi + 0x7Cu));
    { uint32_t v_ = 0x4E7570u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507F55u; SPILL(); f_565DF3(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x507F71u; SPILL(); f_42B7F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507F7Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CE820u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_507FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_507FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E298u; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x880u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_507FF9;
    goto L_507FE4;
L_507FE4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x507FEBu; SPILL(); f_427E60(c); RELOAD();
    { uint32_t v_ = 0x88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x507FF6u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_507FF9:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x7ACu)));
    TS32((uint32_t)(edi + 0x880u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508022;
    goto L_50800D;
L_50800D:
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x7B0u)), &f);
    if (!f.zf) goto L_50801B;
    goto L_508015;
L_508015:
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x3Cu)) & (uint32_t)0xFFFFFFFEu), &f)));
    goto L_508022;
L_50801B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x508022u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508022:
    eax = (uint32_t)((uint32_t)0x13u);
    TS32((uint32_t)(edi + 0x7ACu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(0x791291u), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x758u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_508041:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508130;
    goto L_50804C;
L_50804C:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    if (f.zf) goto L_50809F;
    goto L_508055;
L_508055:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50805Eu; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(edi + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x50806Fu; SPILL(); f_4C52A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5080A5;
    goto L_50807D;
L_50807D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_5080A5;
    goto L_508083;
L_508083:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x508092u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50809Du; SPILL(); f_42B860(c); RELOAD();
    goto L_5080A5;
L_50809F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x5080A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5080A5:
    TS32((uint32_t)(edi + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_5080B8;
    goto L_5080B4;
L_5080B4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_5080C5;
L_5080B8:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_5080C2;
    goto L_5080BD;
L_5080BD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_5080C5;
L_5080C2:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
L_5080C5:
    (void)sub32(eax, (uint32_t)0x5C5F9Bu, &f);
    if (f.zf) goto L_5080E5;
    goto L_5080CC;
L_5080CC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x5080D6u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x5080E5u; SPILL(); f_426220(c); RELOAD();
L_5080E5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x5080ECu; SPILL(); f_4DE000(c); RELOAD();
    esp -= 4; M32(esp) = 0x5080F1u; SPILL(); f_4C8F90(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0x791298u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5080FFu; SPILL(); f_4C92A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_508128;
    goto L_508105;
L_508105:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_508119;
    goto L_50810B;
L_50810B:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    esp -= 4; M32(esp) = 0x508119u; SPILL(); f_4DFF70(c); RELOAD();
L_508119:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x508128u; SPILL(); f_4C9400(c); RELOAD();
L_508128:
    esp -= 4; M32(esp) = 0x50812Du; SPILL(); f_51FD60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_508130:
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x5Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_508041;
    goto L_50813F;
L_50813F:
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

void f_508160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7A7030u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x508184u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x98u)); esp -= 4; M32(esp) = 0x50818Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    TS32((uint32_t)(0x65B328u), (uint32_t)((uint32_t)0x44540000u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x9u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x350u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1E0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5081C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5081C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(ebx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5081E4;
    goto L_5081D1;
L_5081D1:
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_5081DE;
    goto L_5081D7;
L_5081D7:
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)((uint32_t)0x0u));
L_5081DE:
    (void)sub32(TL32((uint32_t)(ebx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5081D1;
    goto L_5081E4;
L_5081E4:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    esp -= 4; M32(esp) = 0x5081F0u; SPILL(); f_42B860(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    esp -= 4; M32(esp) = 0x508201u; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x508208u; SPILL(); f_433EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_508210;
    goto L_50820E;
L_50820E:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_508210:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_5082BA;
    goto L_508231;
L_508231:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x115u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x814u));
    esp -= 4; M32(esp) = 0x50824Bu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    (void)sub8(TL8((uint32_t)(ebx + 0x38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50826D;
    goto L_50825B;
L_50825B:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912B4u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x5A60CCu)); esp -= 4; M32(esp) = 0x50826Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50826D:
    ecx = (uint32_t)((uint32_t)0x13u);
    edx = (uint32_t)((uint32_t)(ebx + 0x750u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_508280:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5082AC;
    goto L_508286;
L_508286:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_5082AC;
    goto L_508298;
L_508298:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x5082A0u; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_508298;
    goto L_5082A6;
L_5082A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_5082AC:
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x5Cu, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_508280;
    goto L_5082BA;
L_5082BA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x30u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5082D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5082D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x124u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = c->xmm[0].u[0];
    (void)sub8(TL8((uint32_t)(edi + 0x30u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5084B6;
    goto L_5082FD;
L_5082FD:
    (void)sub8(TL8((uint32_t)(edi + 0x9u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5084B6;
    goto L_508307;
L_508307:
    (void)sub8(TL8((uint32_t)(edi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508340;
    goto L_50830D;
L_50830D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508329;
    goto L_508314;
L_508314:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x508325u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508329:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508331u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x4u));
L_508340:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x50834Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xA4u)); esp -= 4; M32(esp) = 0x508359u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_508369;
    goto L_50835F;
L_50835F:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508369u; SPILL(); f_4767E0(c); RELOAD();
L_508369:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791274u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x8u));
    esp -= 4; M32(esp) = 0x508386u; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50838Du; SPILL(); f_433EE0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_508395;
    goto L_508393;
L_508393:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
L_508395:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5083B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x7ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5083C9;
    goto L_5083C1;
L_5083C1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x5083C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5083C9:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_508445;
    goto L_5083CD;
L_5083CD:
    (void)sub8(TL8((uint32_t)(esi + 0x2u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (f.zf) goto L_508445;
    goto L_5083D6;
L_5083D6:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_508445;
    goto L_5083DC;
L_5083DC:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x5083EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = 0x5083F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x5083F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x508400u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)((uint32_t)0x3F800000u);
    esp -= 4; M32(esp) = 0x508442u; SPILL(); f_4322B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_508445:
    (void)sub32(TL32((uint32_t)(edi + 0x888u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50847B;
    goto L_50844E;
L_50844E:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x88Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5C5E8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508468u; SPILL(); f_482A60(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508478u; SPILL(); f_4E0060(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_50847B:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508492;
    goto L_508487;
L_508487:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    esp -= 4; M32(esp) = 0x508492u; SPILL(); f_463530(c); RELOAD();
L_508492:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x5084A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5084B6;
    goto L_5084AE;
L_5084AE:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5084B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5084B6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x5084C3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5084D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5084D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5084EC;
    goto L_5084DA;
L_5084DA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xA4u)); esp -= 4; M32(esp) = 0x5084E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5084EC;
    goto L_5084E6;
L_5084E6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
L_5084EC:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5084F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5084F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[2] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50852Eu; SPILL(); f_4340A0(c); RELOAD(); ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x508535u; SPILL(); f_433EE0(c); RELOAD(); edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50853D;
    goto L_50853B;
L_50853B:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_50853D:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x29A8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_508576;
    goto L_50856F;
L_50856F:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_508576:
    c->xmm[0].u[0] = M32((uint32_t)(0x6339E4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_508597;
    goto L_508583;
L_508583:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x29A8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(eax + 0x29A8u), (uint32_t)((uint32_t)0x0u));
    goto L_5085B8;
L_508597:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x29A8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_5085AC;
    goto L_5085A4;
L_5085A4:
    c->xmm[0].u[0] = M32((uint32_t)(0x633DB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_5085AC:
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x29A8u)) = c->xmm[1].u[0];
L_5085B8:
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0xCu));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633A14u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5085DCu; SPILL(); f_4EF4E0(c); RELOAD(); (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5088B5;
    goto L_5085E6;
L_5085E6:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633A14u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x891u), (uint8_t)(((uint8_t)eax)));
    if (f.cf) goto L_5088B5;
    goto L_508603;
L_508603:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_5088AE;
    goto L_50860C;
L_50860C:
    (void)sub8(TL8((uint32_t)(esi + 0x890u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50867C;
    goto L_508615;
L_508615:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_508632;
    goto L_508620;
L_508620:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    TS8((uint32_t)(ebp + 0xFFFFFFF4u), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x264u)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_508636;
    goto L_508632;
L_508632:
    TS8((uint32_t)(ebp + 0xFFFFFFF4u), (uint8_t)((uint8_t)0x1u));
L_508636:
    edi = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(edi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50867C;
    goto L_508642;
L_508642:
    ecx = (uint32_t)(TL32((uint32_t)(0x660E68u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508651;
    goto L_50864C;
L_50864C:
    esp -= 4; M32(esp) = 0x508651u; SPILL(); f_42E610(c); RELOAD(); L_508651:
    eax = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
L_508660:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508671;
    goto L_508666;
L_508666:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x50866Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_508671:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    if (!f.zf) goto L_508660;
    goto L_50867C;
L_50867C:
    esp -= 4; M32(esp) = 0x508681u; SPILL(); f_4F1550(c); RELOAD(); esp -= 4; M32(esp) = 0x508686u; SPILL(); f_4F4650(c); RELOAD(); (void)sub8(TL8((uint32_t)(esi + 0x890u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    if (f.zf) goto L_5087E8;
    goto L_508699;
L_508699:
    (void)sub8(TL8((uint32_t)(edi + 0x4u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    if (f.zf) goto L_5086F6;
    goto L_5086A4;
L_5086A4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5086B2;
    goto L_5086AB;
L_5086AB:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xEAu)));
L_5086B2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5086C7;
    goto L_5086B9;
L_5086B9:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xEAu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_5086C7;
    goto L_5086C5;
L_5086C5:
    ecx = (uint32_t)(eax);
L_5086C7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5086DC;
    goto L_5086CE;
L_5086CE:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xEAu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_5086DC;
    goto L_5086DA;
L_5086DA:
    ecx = (uint32_t)(eax);
L_5086DC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5086F1;
    goto L_5086E3;
L_5086E3:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xEAu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_5086F1;
    goto L_5086EF;
L_5086EF:
    ecx = (uint32_t)(eax);
L_5086F1:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_50870D;
    goto L_5086F6;
L_5086F6:
    esp -= 4; M32(esp) = 0x5086FBu; SPILL(); f_4DF7D0(c); RELOAD(); edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x659C46u)));
    ecx = (uint32_t)(((uint8_t)edx));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_50870D;
    goto L_508709;
L_508709:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_50870F;
L_50870D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_50870F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x29ACu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_508747;
    goto L_50871E;
L_50871E:
    (void)sub8(TL8((uint32_t)(ecx + 0x771u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508747;
    goto L_508727;
L_508727:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x29B4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFFFFFFu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx + 0x29B4u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_508751;
    goto L_50873E;
L_50873E:
    TS32((uint32_t)(ecx + 0x29B4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x29B4u)) | (uint32_t)0x1u), &f)));
    goto L_508751;
L_508747:
    TS32((uint32_t)(ecx + 0x29B4u), (uint32_t)((uint32_t)0x0u));
L_508751:
    (void)sub8(TL8((uint32_t)(esi + 0x890u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5087E8;
    goto L_50875E;
L_50875E:
    (void)sub8(TL8((uint32_t)(edi + 0x4u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    if (f.zf) goto L_5087BB;
    goto L_508769;
L_508769:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508777;
    goto L_508770;
L_508770:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xEAu)));
L_508777:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50878C;
    goto L_50877E;
L_50877E:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xEAu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_50878C;
    goto L_50878A;
L_50878A:
    ecx = (uint32_t)(eax);
L_50878C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5087A1;
    goto L_508793;
L_508793:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xEAu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_5087A1;
    goto L_50879F;
L_50879F:
    ecx = (uint32_t)(eax);
L_5087A1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5087B6;
    goto L_5087A8;
L_5087A8:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xEAu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_5087B6;
    goto L_5087B4;
L_5087B4:
    ecx = (uint32_t)(eax);
L_5087B6:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_5087E8;
    goto L_5087BB;
L_5087BB:
    esp -= 4; M32(esp) = 0x5087C0u; SPILL(); f_4DF7D0(c); RELOAD(); edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x659C46u)));
    ecx = (uint32_t)(((uint8_t)edx));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_5087E8;
    goto L_5087CE;
L_5087CE:
    c->xmm[1].u[0] = M32((uint32_t)(0x633A14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x5087DBu; SPILL(); f_4DF710(c); RELOAD(); TS8((uint32_t)(ebp + 0xFFFFFFF8u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x891u), (uint8_t)((uint8_t)0x1u));
    goto L_50880D;
L_5087E8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x11Eu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x814u));
    esp -= 4; M32(esp) = 0x508802u; SPILL(); f_43F0B0(c); RELOAD(); eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(ebp + 0xFFFFFFF8u), (uint8_t)(!f.zf));
L_50880D:
    c->xmm[1].u[0] = M32((uint32_t)(0x633A14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x878u)));
    esp -= 4; M32(esp) = 0x508820u; SPILL(); f_50B7D0(c); RELOAD(); ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508827u; SPILL(); f_509DE0(c); RELOAD(); (void)sub32(TL32((uint32_t)(esi + 0x888u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_508855;
    goto L_508830;
L_508830:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x4u, &f);
    if (f.zf) goto L_508842;
    goto L_508836;
L_508836:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508840u; SPILL(); f_508B00(c); RELOAD(); goto L_508855;
L_508842:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x134u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3D088889u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508855u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508855:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_508863;
    goto L_50885E;
L_50885E:
    esp -= 4; M32(esp) = 0x508863u; SPILL(); f_483A40(c); RELOAD(); L_508863:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_508872;
    goto L_508869;
L_508869:
    (void)sub8(TL8((uint32_t)(esi + 0x890u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50889A;
    goto L_508872;
L_508872:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633A14u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633A14u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    if (!f.cf) goto L_508603;
    goto L_508898;
L_508898:
    goto L_5088B5;
L_50889A:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633A14u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    goto L_5088B5;
L_5088AE:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_5088B5:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x5088BFu; SPILL(); f_4E8D10(c); RELOAD(); ecx = (uint32_t)(TL32((uint32_t)(esi + 0x880u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5088CE;
    goto L_5088C9;
L_5088C9:
    esp -= 4; M32(esp) = 0x5088CEu; SPILL(); f_427F10(c); RELOAD(); L_5088CE:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5088E1;
    goto L_5088D7;
L_5088D7:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp -= 4; M32(esp) = 0x5088E1u; SPILL(); f_483970(c); RELOAD(); L_5088E1:
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508923;
    goto L_5088E7;
L_5088E7:
    (void)sub8(TL8((uint32_t)(esi + 0x40u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508923;
    goto L_5088ED;
L_5088ED:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_508923;
    goto L_5088F8;
L_5088F8:
    (void)sub32(TL32((uint32_t)(esi + 0x3Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_508923;
    goto L_5088FE;
L_5088FE:
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    edx = (uint32_t)((uint32_t)0x4u);
L_508906:
    eax = (uint32_t)(logic32(0, &f));
L_508908:
    (void)sub8(TL8((uint32_t)(ecx + eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508912;
    goto L_50890E;
L_50890E:
    TS8((uint32_t)(ecx + eax), (uint8_t)((uint8_t)0x0u));
L_508912:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if (f.cf) goto L_508908;
    goto L_508918;
L_508918:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_508906;
    goto L_508920;
L_508920:
    TS8((uint32_t)(esi + 0x40u), (uint8_t)(((uint8_t)edx)));
L_508923:
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5089D0;
    goto L_508932;
L_508932:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5089C3;
    goto L_50893C;
L_50893C:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x7Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_50898B;
    goto L_50895A;
L_50895A:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(edi + 0x78u)) = c->xmm[1].u[0];
    if ((f.cf || f.zf)) goto L_5089A8;
    goto L_50896D;
L_50896D:
    (void)sub8(TL8((uint32_t)(edi + 0x2u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x78u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_5089A8;
    goto L_50897E;
L_50897E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508989u; SPILL(); f_4CA380(c); RELOAD(); goto L_5089A8;
L_50898B:
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi + 0x78u));
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x6Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(edi + 0x78u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_5089A8;
    goto L_50899F;
L_50899F:
    M32((uint32_t)(edi + 0x78u)) = c->xmm[1].u[0];
    TS8((uint32_t)(edi + 0x1u), (uint8_t)((uint8_t)0x0u));
L_5089A8:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x78u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    esp -= 4; M32(esp) = 0x5089C3u; SPILL(); f_4E6890(c); RELOAD(); L_5089C3:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x5089D0u; SPILL(); f_4E54F0(c); RELOAD(); L_5089D0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp -= 4; M32(esp) = 0x5089D7u; SPILL(); f_4DE000(c); RELOAD(); ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x5089EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x894u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5089FA;
    goto L_5089F3;
L_5089F3:
    TS8((uint32_t)(esi + 0x891u), (uint8_t)((uint8_t)0x1u));
L_5089FA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_508AB9;
    goto L_508A06;
L_508A06:
    { jt_ = TL32((uint32_t)(eax*4 + 0x508AD8u)); goto L_dispatch; }
L_508A0D:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_508A1F;
    goto L_508A13;
L_508A13:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x508A1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508A1F:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508A2Bu; SPILL(); f_508C40(c); RELOAD(); goto L_508AB9;
L_508A30:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_508A42;
    goto L_508A36;
L_508A36:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x508A42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508A42:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508A4Eu; SPILL(); f_509120(c); RELOAD(); goto L_508AB9;
L_508A50:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508AB9;
    goto L_508A56;
L_508A56:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508A5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    goto L_508AB9;
L_508A64:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_508A76;
    goto L_508A6A;
L_508A6A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x508A76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508A76:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508A7Du; SPILL(); f_509A10(c); RELOAD(); goto L_508AB9;
L_508A7F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508A86u; SPILL(); f_509C90(c); RELOAD(); goto L_508AB9;
L_508A88:
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x1u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    if ((f.cf || f.zf)) goto L_508A9E;
    goto L_508A91;
L_508A91:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_508A9E;
    goto L_508A97;
L_508A97:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
L_508A9E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x6u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x508AB0u; SPILL(); f_42B860(c); RELOAD(); goto L_508AB9;
L_508AB2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508AB9u; SPILL(); f_509D50(c); RELOAD(); L_508AB9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x5084F0u: goto L_5084F0; case 0x50853Bu: goto L_50853B; case 0x50853Du: goto L_50853D; case 0x50856Fu: goto L_50856F; case 0x508576u: goto L_508576; case 0x508583u: goto L_508583; case 0x508597u: goto L_508597; case 0x5085A4u: goto L_5085A4; case 0x5085ACu: goto L_5085AC; case 0x5085B8u: goto L_5085B8; case 0x5085E6u: goto L_5085E6; case 0x508603u: goto L_508603; case 0x50860Cu: goto L_50860C; case 0x508615u: goto L_508615; case 0x508620u: goto L_508620; case 0x508632u: goto L_508632; case 0x508636u: goto L_508636; case 0x508642u: goto L_508642; case 0x50864Cu: goto L_50864C; case 0x508651u: goto L_508651; case 0x508660u: goto L_508660; case 0x508666u: goto L_508666; case 0x508671u: goto L_508671; case 0x50867Cu: goto L_50867C; case 0x508699u: goto L_508699; case 0x5086A4u: goto L_5086A4; case 0x5086ABu: goto L_5086AB; case 0x5086B2u: goto L_5086B2; case 0x5086B9u: goto L_5086B9; case 0x5086C5u: goto L_5086C5; case 0x5086C7u: goto L_5086C7; case 0x5086CEu: goto L_5086CE; case 0x5086DAu: goto L_5086DA; case 0x5086DCu: goto L_5086DC; case 0x5086E3u: goto L_5086E3; case 0x5086EFu: goto L_5086EF; case 0x5086F1u: goto L_5086F1; case 0x5086F6u: goto L_5086F6; case 0x508709u: goto L_508709; case 0x50870Du: goto L_50870D; case 0x50870Fu: goto L_50870F; case 0x50871Eu: goto L_50871E; case 0x508727u: goto L_508727; case 0x50873Eu: goto L_50873E; case 0x508747u: goto L_508747; case 0x508751u: goto L_508751; case 0x50875Eu: goto L_50875E; case 0x508769u: goto L_508769; case 0x508770u: goto L_508770; case 0x508777u: goto L_508777; case 0x50877Eu: goto L_50877E; case 0x50878Au: goto L_50878A; case 0x50878Cu: goto L_50878C; case 0x508793u: goto L_508793; case 0x50879Fu: goto L_50879F; case 0x5087A1u: goto L_5087A1; case 0x5087A8u: goto L_5087A8; case 0x5087B4u: goto L_5087B4; case 0x5087B6u: goto L_5087B6; case 0x5087BBu: goto L_5087BB; case 0x5087CEu: goto L_5087CE; case 0x5087E8u: goto L_5087E8; case 0x50880Du: goto L_50880D; case 0x508830u: goto L_508830; case 0x508836u: goto L_508836; case 0x508842u: goto L_508842; case 0x508855u: goto L_508855; case 0x50885Eu: goto L_50885E; case 0x508863u: goto L_508863; case 0x508869u: goto L_508869; case 0x508872u: goto L_508872; case 0x508898u: goto L_508898; case 0x50889Au: goto L_50889A; case 0x5088AEu: goto L_5088AE; case 0x5088B5u: goto L_5088B5; case 0x5088C9u: goto L_5088C9; case 0x5088CEu: goto L_5088CE; case 0x5088D7u: goto L_5088D7; case 0x5088E1u: goto L_5088E1; case 0x5088E7u: goto L_5088E7; case 0x5088EDu: goto L_5088ED; case 0x5088F8u: goto L_5088F8; case 0x5088FEu: goto L_5088FE; case 0x508906u: goto L_508906; case 0x508908u: goto L_508908; case 0x50890Eu: goto L_50890E; case 0x508912u: goto L_508912; case 0x508918u: goto L_508918; case 0x508920u: goto L_508920; case 0x508923u: goto L_508923; case 0x508932u: goto L_508932; case 0x50893Cu: goto L_50893C; case 0x50895Au: goto L_50895A; case 0x50896Du: goto L_50896D; case 0x50897Eu: goto L_50897E; case 0x50898Bu: goto L_50898B; case 0x50899Fu: goto L_50899F; case 0x5089A8u: goto L_5089A8; case 0x5089C3u: goto L_5089C3; case 0x5089D0u: goto L_5089D0; case 0x5089F3u: goto L_5089F3; case 0x5089FAu: goto L_5089FA; case 0x508A06u: goto L_508A06; case 0x508A0Du: goto L_508A0D; case 0x508A13u: goto L_508A13; case 0x508A1Fu: goto L_508A1F; case 0x508A30u: goto L_508A30; case 0x508A36u: goto L_508A36; case 0x508A42u: goto L_508A42; case 0x508A50u: goto L_508A50; case 0x508A56u: goto L_508A56; case 0x508A64u: goto L_508A64; case 0x508A6Au: goto L_508A6A; case 0x508A76u: goto L_508A76; case 0x508A7Fu: goto L_508A7F; case 0x508A88u: goto L_508A88; case 0x508A91u: goto L_508A91; case 0x508A97u: goto L_508A97; case 0x508A9Eu: goto L_508A9E; case 0x508AB2u: goto L_508AB2; case 0x508AB9u: goto L_508AB9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_508A0D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508A0D:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_508A1F;
    goto L_508A13;
L_508A13:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x508A1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508A1F:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508A2Bu; SPILL(); f_508C40(c); RELOAD(); goto L_508AB9;
L_508AB9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_508A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508A30:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_508A42;
    goto L_508A36;
L_508A36:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x508A42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508A42:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508A4Eu; SPILL(); f_509120(c); RELOAD(); goto L_508AB9;
L_508AB9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_508A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508A50:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508AB9;
    goto L_508A56;
L_508A56:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508A5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    goto L_508AB9;
L_508AB9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_508A64(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508A64:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_508A76;
    goto L_508A6A;
L_508A6A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x508A76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508A76:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508A7Du; SPILL(); f_509A10(c); RELOAD(); goto L_508AB9;
L_508AB9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_508A7F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508A7F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508A86u; SPILL(); f_509C90(c); RELOAD(); goto L_508AB9;
L_508AB9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_508A88(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508A88:
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x1u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    if ((f.cf || f.zf)) goto L_508A9E;
    goto L_508A91;
L_508A91:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_508A9E;
    goto L_508A97;
L_508A97:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
L_508A9E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x6u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x508AB0u; SPILL(); f_42B860(c); RELOAD(); goto L_508AB9;
L_508AB9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_508AB2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508AB2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508AB9u; SPILL(); f_509D50(c); RELOAD(); c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_508AD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_508AD8;
L_508A70:
    TS32((uint32_t)(ebx + 0x450FF01u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x450FF01u)), ecx, &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x508A7Du; SPILL(); f_509A10(c); RELOAD(); goto L_508AB9;
L_508AB9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BC0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508AD8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x3000508Au), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    if ((!f.zf && f.sf == f.of)) goto L_508A70;
    goto L_508AE6;
L_508AE6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + ecx*4 + 0x50u), (uint8_t)(add8(TL8((uint32_t)(edx + ecx*4 + 0x50u)), ((uint8_t)(eax >> 8)), &f)));
    TS8((uint32_t)(eax + 0xB200508Au), (uint8_t)(add8(TL8((uint32_t)(eax + 0xB200508Au)), ((uint8_t)ecx), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    SPILL(); rt_int3(c, 0x508AF4u);
    { SPILL(); rt_call(c, 0x508AF5u); return; }
}

void f_508B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x7ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508B2F;
    goto L_508B14;
L_508B14:
    TS8((uint32_t)(edi + 0x7B4u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3D088889u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x508B28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + 0x7B4u), (uint8_t)((uint8_t)0x0u));
L_508B2F:
    (void)sub32(TL32((uint32_t)(edi + 0x7C0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_508B63;
    goto L_508B38;
L_508B38:
    esi = (uint32_t)((uint32_t)(edi + 0x7B8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508B46u; SPILL(); f_50A740(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_508B58;
    goto L_508B53;
L_508B53:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_508B60;
L_508B58:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_508B60;
    goto L_508B5E;
L_508B5E:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_508B60:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
L_508B63:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_508BA8;
    goto L_508B6E;
L_508B6E:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_508BA8;
    goto L_508B74;
L_508B74:
    (void)sub8(TL8((uint32_t)(eax + 0x771u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508BA8;
    goto L_508B7D;
L_508B7D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x190u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508BA8;
    goto L_508B87;
L_508B87:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    if (f.zf) goto L_508B9D;
    goto L_508B90;
L_508B90:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508BA8;
    goto L_508B94;
L_508B94:
    TS8((uint32_t)(ecx + 0x2F3Du), (uint8_t)((uint8_t)0x0u));
    goto L_508BA8;
L_508B9D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508BA8;
    goto L_508BA1;
L_508BA1:
    TS8((uint32_t)(ecx + 0x2F3Du), (uint8_t)((uint8_t)0x1u));
L_508BA8:
    ecx = (uint32_t)(TL32((uint32_t)(0x791274u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_508C00;
    goto L_508BB4;
L_508BB4:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508BC5u; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x508BCCu; SPILL(); f_433EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_508BD4;
    goto L_508BD2;
L_508BD2:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_508BD4:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3D088889u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508BFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
L_508C00:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_508C2D;
    goto L_508C06;
L_508C06:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_508C2D;
    goto L_508C0C;
L_508C0C:
    (void)sub8(TL8((uint32_t)(eax + 0x771u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508C2D;
    goto L_508C15;
L_508C15:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x190u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508C2D;
    goto L_508C1F;
L_508C1F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508C2D;
    goto L_508C26;
L_508C26:
    TS8((uint32_t)(eax + 0x2F3Du), (uint8_t)((uint8_t)0x1u));
L_508C2D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_508C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E2E7u; esp -= 4; M32(esp) = v_; }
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
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    ebx = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x7DAAC9u)));
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((!f.cf && !f.zf)) goto L_5090D8;
    goto L_508C84;
L_508C84:
    { jt_ = TL32((uint32_t)(eax*4 + 0x5090ECu)); goto L_dispatch; }
L_508C8B:
    eax = (uint32_t)(TL32((uint32_t)(0x7DAAD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x7DAAD0u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x1Eu, &f);
    if (!f.zf) goto L_5090D8;
    goto L_508C9F;
L_508C9F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508CB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x878u)));
    esp -= 4; M32(esp) = 0x508CC4u; SPILL(); f_50B770(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x508CCFu; SPILL(); f_4EF490(c); RELOAD();
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508CE7:
    esi = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508D2A;
    goto L_508CF3;
L_508CF3:
    ecx = (uint32_t)(TL32((uint32_t)(0x660E68u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508D02;
    goto L_508CFD;
L_508CFD:
    esp -= 4; M32(esp) = 0x508D02u; SPILL(); f_42E610(c); RELOAD();
L_508D02:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)((uint32_t)0x4u);
L_508D10:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508D1D;
    goto L_508D16;
L_508D16:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508D1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508D1D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_508D10;
    goto L_508D25;
L_508D25:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_508D2A:
    c->xmm[1] = c->xmm[0];
    esp -= 4; M32(esp) = 0x508D32u; SPILL(); f_4DF710(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x878u)));
    esp -= 4; M32(esp) = 0x508D42u; SPILL(); f_50B7D0(c); RELOAD();
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508D5A:
    (void)sub8(TL8((uint32_t)(ebx + 0x38u)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_508D74;
    goto L_508D60;
L_508D60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912B4u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x508D74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508D74:
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508D8C:
    ecx = (uint32_t)((uint32_t)(ebx + 0x194u));
    { uint32_t v_ = 0x5CE7A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508D9Cu; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x194u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508DACu; SPILL(); f_50ACC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5090D8;
    goto L_508DB4;
L_508DB4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x190u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508DDA;
    goto L_508DC1;
L_508DC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_508DDA;
    goto L_508DCB;
L_508DCB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508DD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_508DB4;
L_508DDA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x508DE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508DEAu; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x190u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x508DFEu; SPILL(); f_4C5400(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x508E0Du; SPILL(); f_4315A0(c); RELOAD();
    esp -= 4; M32(esp) = 0x508E12u; SPILL(); f_4DEB40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x190u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508E3E;
    goto L_508E1C;
L_508E1C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_508E3E;
    goto L_508E2E;
L_508E2E:
L_508E30:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x508E38u; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_508E30;
    goto L_508E3E;
L_508E3E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x190u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508E54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x508E60u; SPILL(); f_5082D0(c); RELOAD();
    { uint32_t v_ = 0x5C6350u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x194u));
    esp -= 4; M32(esp) = 0x508E70u; SPILL(); f_4261C0(c); RELOAD();
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508E88:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x80u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508E98u; SPILL(); f_50ACC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5090D8;
    goto L_508EA0;
L_508EA0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508EC3;
    goto L_508EAA;
L_508EAA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_508EC3;
    goto L_508EB4;
L_508EB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508EC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_508EA0;
L_508EC3:
    esp -= 4; M32(esp) = 0x508EC8u; SPILL(); f_4DEB40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508D74;
    goto L_508ED3;
L_508ED3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_508D74;
    goto L_508EE9;
L_508EE9:
L_508EF0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x508EF8u; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_508EF0;
    goto L_508EFE;
L_508EFE:
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508F16:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x138u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508F26u; SPILL(); f_50ACC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5090D8;
    goto L_508F2E;
L_508F2E:
L_508F30:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x134u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508F56;
    goto L_508F3D;
L_508F3D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_508F56;
    goto L_508F47;
L_508F47:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508F54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_508F30;
L_508F56:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x508F5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508F66u; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x134u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x508F7Au; SPILL(); f_4C5400(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x508F89u; SPILL(); f_4315A0(c); RELOAD();
    esp -= 4; M32(esp) = 0x508F8Eu; SPILL(); f_4DEB40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x134u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508D74;
    goto L_508F9C;
L_508F9C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_508D74;
    goto L_508FB2;
L_508FB2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x508FBAu; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_508FB2;
    goto L_508FC0;
L_508FC0:
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508FD8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xDCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508FE8u; SPILL(); f_50ACC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5090D8;
    goto L_508FF0;
L_508FF0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509016;
    goto L_508FFD;
L_508FFD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_509016;
    goto L_509007;
L_509007:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x509014u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_508FF0;
L_509016:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x50901Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509026u; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xD8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x50903Au; SPILL(); f_4C5400(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x509049u; SPILL(); f_4315A0(c); RELOAD();
    esp -= 4; M32(esp) = 0x50904Eu; SPILL(); f_4DEB40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50907E;
    goto L_509058;
L_509058:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_50907E;
    goto L_50906A;
L_50906A:
L_509070:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x509078u; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_509070;
    goto L_50907E;
L_50907E:
    ecx = (uint32_t)((uint32_t)0x44u);
    esp -= 4; M32(esp) = 0x509088u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5090A8;
    goto L_509096;
L_509096:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x70u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5090A6u; SPILL(); f_55BA80(c); RELOAD();
    goto L_5090AA;
L_5090A8:
    eax = (uint32_t)(logic32(0, &f));
L_5090AA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    TS32((uint32_t)(ebx + 0x7B0u), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5090CF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5090D8u; SPILL(); f_5081C0(c); RELOAD();
L_5090D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x508C40u: goto L_508C40; case 0x508C84u: goto L_508C84; case 0x508C8Bu: goto L_508C8B; case 0x508C9Fu: goto L_508C9F; case 0x508CB9u: goto L_508CB9; case 0x508CE7u: goto L_508CE7; case 0x508CF3u: goto L_508CF3; case 0x508CFDu: goto L_508CFD; case 0x508D02u: goto L_508D02; case 0x508D10u: goto L_508D10; case 0x508D16u: goto L_508D16; case 0x508D1Du: goto L_508D1D; case 0x508D25u: goto L_508D25; case 0x508D2Au: goto L_508D2A; case 0x508D5Au: goto L_508D5A; case 0x508D60u: goto L_508D60; case 0x508D74u: goto L_508D74; case 0x508D8Cu: goto L_508D8C; case 0x508DB4u: goto L_508DB4; case 0x508DC1u: goto L_508DC1; case 0x508DCBu: goto L_508DCB; case 0x508DDAu: goto L_508DDA; case 0x508E1Cu: goto L_508E1C; case 0x508E2Eu: goto L_508E2E; case 0x508E30u: goto L_508E30; case 0x508E3Eu: goto L_508E3E; case 0x508E88u: goto L_508E88; case 0x508EA0u: goto L_508EA0; case 0x508EAAu: goto L_508EAA; case 0x508EB4u: goto L_508EB4; case 0x508EC3u: goto L_508EC3; case 0x508ED3u: goto L_508ED3; case 0x508EE9u: goto L_508EE9; case 0x508EF0u: goto L_508EF0; case 0x508EFEu: goto L_508EFE; case 0x508F16u: goto L_508F16; case 0x508F2Eu: goto L_508F2E; case 0x508F30u: goto L_508F30; case 0x508F3Du: goto L_508F3D; case 0x508F47u: goto L_508F47; case 0x508F56u: goto L_508F56; case 0x508F9Cu: goto L_508F9C; case 0x508FB2u: goto L_508FB2; case 0x508FC0u: goto L_508FC0; case 0x508FD8u: goto L_508FD8; case 0x508FF0u: goto L_508FF0; case 0x508FFDu: goto L_508FFD; case 0x509007u: goto L_509007; case 0x509016u: goto L_509016; case 0x509058u: goto L_509058; case 0x50906Au: goto L_50906A; case 0x509070u: goto L_509070; case 0x50907Eu: goto L_50907E; case 0x509096u: goto L_509096; case 0x5090A8u: goto L_5090A8; case 0x5090AAu: goto L_5090AA; case 0x5090CFu: goto L_5090CF; case 0x5090D8u: goto L_5090D8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_508C8B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508C8B:
    eax = (uint32_t)(TL32((uint32_t)(0x7DAAD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x7DAAD0u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x1Eu, &f);
    if (!f.zf) goto L_5090D8;
    goto L_508C9F;
L_508C9F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5090D8:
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

void f_508C9F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508C9F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(((uint8_t)ecx)));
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

void f_508CB9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508CB9:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x878u)));
    esp -= 4; M32(esp) = 0x508CC4u; SPILL(); f_50B770(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x508CCFu; SPILL(); f_4EF490(c); RELOAD();
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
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

void f_508CE7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508CE7:
    esi = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_508D2A;
    goto L_508CF3;
L_508CF3:
    ecx = (uint32_t)(TL32((uint32_t)(0x660E68u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508D02;
    goto L_508CFD;
L_508CFD:
    esp -= 4; M32(esp) = 0x508D02u; SPILL(); f_42E610(c); RELOAD();
L_508D02:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)((uint32_t)0x4u);
L_508D10:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_508D1D;
    goto L_508D16;
L_508D16:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508D1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508D1D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_508D10;
    goto L_508D25;
L_508D25:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_508D2A:
    c->xmm[1] = c->xmm[0];
    esp -= 4; M32(esp) = 0x508D32u; SPILL(); f_4DF710(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x878u)));
    esp -= 4; M32(esp) = 0x508D42u; SPILL(); f_50B7D0(c); RELOAD();
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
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

void f_508D5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508D5A:
    (void)sub8(TL8((uint32_t)(ebx + 0x38u)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_508D74;
    goto L_508D60;
L_508D60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912B4u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x508D74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_508D74:
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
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

void f_508D8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508D8C:
    ecx = (uint32_t)((uint32_t)(ebx + 0x194u));
    { uint32_t v_ = 0x5CE7A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508D9Cu; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x194u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508DACu; SPILL(); f_50ACC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5090D8;
    goto L_508DB4;
L_508DB4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x190u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508DDA;
    goto L_508DC1;
L_508DC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_508DDA;
    goto L_508DCB;
L_508DCB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508DD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_508DB4;
L_508DDA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x508DE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508DEAu; SPILL(); f_4FC530(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x190u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x508DFEu; SPILL(); f_4C5400(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x508E0Du; SPILL(); f_4315A0(c); RELOAD();
    esp -= 4; M32(esp) = 0x508E12u; SPILL(); f_4DEB40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x190u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508E3E;
    goto L_508E1C;
L_508E1C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_508E3E;
    goto L_508E2E;
L_508E2E:
L_508E30:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x508E38u; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_508E30;
    goto L_508E3E;
L_508E3E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x190u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508E54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x508E60u; SPILL(); f_5082D0(c); RELOAD();
    { uint32_t v_ = 0x5C6350u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x194u));
    esp -= 4; M32(esp) = 0x508E70u; SPILL(); f_4261C0(c); RELOAD();
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5090D8:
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

void f_508E88(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_508E88;
L_508D74:
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508E88:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x80u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508E98u; SPILL(); f_50ACC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5090D8;
    goto L_508EA0;
L_508EA0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508EC3;
    goto L_508EAA;
L_508EAA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_508EC3;
    goto L_508EB4;
L_508EB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508EC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_508EA0;
L_508EC3:
    esp -= 4; M32(esp) = 0x508EC8u; SPILL(); f_4DEB40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508D74;
    goto L_508ED3;
L_508ED3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_508D74;
    goto L_508EE9;
L_508EE9:
L_508EF0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x508EF8u; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_508EF0;
    goto L_508EFE;
L_508EFE:
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5090D8:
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

void f_508F16(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_508F16;
L_508D74:
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_508F16:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x138u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508F26u; SPILL(); f_50ACC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5090D8;
    goto L_508F2E;
L_508F2E:
L_508F30:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x134u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508F56;
    goto L_508F3D;
L_508F3D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_508F56;
    goto L_508F47;
L_508F47:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x508F54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_508F30;
L_508F56:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x508F5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508F66u; SPILL(); f_4FC530(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x134u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x508F7Au; SPILL(); f_4C5400(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x508F89u; SPILL(); f_4315A0(c); RELOAD();
    esp -= 4; M32(esp) = 0x508F8Eu; SPILL(); f_4DEB40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x134u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_508D74;
    goto L_508F9C;
L_508F9C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_508D74;
    goto L_508FB2;
L_508FB2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x508FBAu; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_508FB2;
    goto L_508FC0;
L_508FC0:
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5090D8:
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

void f_508FD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_508FD8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xDCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x508FE8u; SPILL(); f_50ACC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5090D8;
    goto L_508FF0;
L_508FF0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509016;
    goto L_508FFD;
L_508FFD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_509016;
    goto L_509007;
L_509007:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x509014u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_508FF0;
L_509016:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x50901Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509026u; SPILL(); f_4FC530(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xD8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x50903Au; SPILL(); f_4C5400(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x509049u; SPILL(); f_4315A0(c); RELOAD();
    esp -= 4; M32(esp) = 0x50904Eu; SPILL(); f_4DEB40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50907E;
    goto L_509058;
L_509058:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_50907E;
    goto L_50906A;
L_50906A:
L_509070:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x509078u; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_509070;
    goto L_50907E;
L_50907E:
    ecx = (uint32_t)((uint32_t)0x44u);
    esp -= 4; M32(esp) = 0x509088u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x3u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5090A8;
    goto L_509096;
L_509096:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x70u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5090A6u; SPILL(); f_55BA80(c); RELOAD();
    goto L_5090AA;
L_5090A8:
    eax = (uint32_t)(logic32(0, &f));
L_5090AA:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(0x7DAAC9u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAC9u)), &f)));
    TS32((uint32_t)(ebx + 0x7B0u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5090D8:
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

void f_5090CF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5090CF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5090D8u; SPILL(); f_5081C0(c); RELOAD();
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

void f_509120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_509120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E3F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x314u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    c->xmm[0] = c->xmm[1];
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL8((uint32_t)(0x7DAACAu)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_5099D3;
    goto L_509169;
L_509169:
    { jt_ = TL32((uint32_t)(eax*4 + 0x5099F0u)); goto L_dispatch; }
L_509170:
    (void)sub8(TL8((uint32_t)(0x7DAAC8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5091A4;
    goto L_509179;
L_509179:
    { uint32_t v_ = 0x5CE7ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    TS8((uint32_t)(0x7DAAC8u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x509190u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5091A4;
    goto L_509194;
L_509194:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esp -= 4; M32(esp) = 0x50919Fu; SPILL(); f_486800(c); RELOAD();
    goto L_5099D3;
L_5091A4:
    eax = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5091B3u; SPILL(); f_42CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CDDB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5091C8u; SPILL(); f_428630(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_5091D7;
    goto L_5091CC;
L_5091CC:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5091D7u; SPILL(); f_4286B0(c); RELOAD();
L_5091D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5091E4;
    goto L_5091DF;
L_5091DF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5091EE;
L_5091E4:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_5091EE:
    esp -= 4; M32(esp) = 0x5091F3u; SPILL(); f_4DE1B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5091FD;
    goto L_5091F7;
L_5091F7:
    TS8((uint32_t)(0x7DAACAu), (uint8_t)(inc8(TL8((uint32_t)(0x7DAACAu)), &f)));
L_5091FD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50920Cu; SPILL(); f_426270(c); RELOAD();
    goto L_5099D3;
L_509211:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS32((uint32_t)(0x7DAAC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(0x7DAAC8u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50923A;
    goto L_50922C;
L_50922C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    if (f.zf) goto L_50923A;
    goto L_509231;
L_509231:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) | (uint8_t)0x20u), &f)));
    esp -= 4; M32(esp) = 0x50923Au; SPILL(); f_463450(c); RELOAD();
L_50923A:
    eax = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50924Du; SPILL(); f_4C8DC0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x38u)), (uint8_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x870u), (uint32_t)(eax));
    if (f.zf) goto L_50926F;
    goto L_50925B;
L_50925B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912B4u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x50926Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50926F:
    TS8((uint32_t)(0x7DAACAu), (uint8_t)(inc8(TL8((uint32_t)(0x7DAACAu)), &f)));
    goto L_5099D3;
L_50927A:
    { uint32_t v_ = 0x5CE7ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    esp -= 4; M32(esp) = 0x50928Au; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_509304;
    goto L_50928E;
L_50928E:
    c->xmm[1].u[0] = M32((uint32_t)(0x7DAAC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x633A4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(0x7DAAC4u)) = c->xmm[1].u[0];
    if ((!f.cf && !f.zf)) goto L_5099D3;
    goto L_5092B3;
L_5092B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x7DAAC8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    TS32((uint32_t)(0x7DAAC4u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x64u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    TS8((uint32_t)(0x7DAAC8u), (uint8_t)(((uint8_t)eax)));
    if ((f.cf || f.zf)) goto L_5092DF;
    goto L_5092D6;
L_5092D6:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5092DDu; SPILL(); f_486DF0(c); RELOAD();
    goto L_5092EE;
L_5092DF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5092E6u; SPILL(); f_486DF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5099D3;
    goto L_5092EE;
L_5092EE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x880u)));
    TS8((uint32_t)(0x7DAAC8u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_509304;
    goto L_5092FF;
L_5092FF:
    esp -= 4; M32(esp) = 0x509304u; SPILL(); f_4284C0(c); RELOAD();
L_509304:
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    esp -= 4; M32(esp) = 0x509314u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50926F;
    goto L_50931C;
L_50931C:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esp -= 4; M32(esp) = 0x509327u; SPILL(); f_486750(c); RELOAD();
    TS8((uint32_t)(0x7DAACAu), (uint8_t)(inc8(TL8((uint32_t)(0x7DAACAu)), &f)));
    goto L_5099D3;
L_509332:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x870u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50933Fu; SPILL(); f_4C8C10(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5099D3;
    goto L_509347;
L_509347:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x870u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509353u; SPILL(); f_4C8D20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50935Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x79126Cu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0x7Cu);
    esp -= 4; M32(esp) = 0x509376u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFD24u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50939A;
    goto L_509387;
L_509387:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x509398u; SPILL(); f_4FD840(c); RELOAD();
    goto L_50939C;
L_50939A:
    eax = (uint32_t)(logic32(0, &f));
L_50939C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS8((uint32_t)(0x7DAACAu), (uint8_t)(inc8(TL8((uint32_t)(0x7DAACAu)), &f)));
    TS32((uint32_t)(ebx + 0x1ECu), (uint32_t)(eax));
    goto L_5099D3;
L_5093B4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5099D3;
    goto L_5093C2;
L_5093C2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5093E5;
    goto L_5093C9;
L_5093C9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5093E5;
    goto L_5093D3;
L_5093D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3C888889u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x5093E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5099D3;
L_5093E5:
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50943D;
    goto L_5093F0;
L_5093F0:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)((uint32_t)(edi + 0x1D90u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x509406u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x1D54u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x509421u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50943D;
    goto L_509425;
L_509425:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x509438u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5099D3;
L_50943D:
    esi = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50944Fu; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5095EE;
    goto L_509457;
L_509457:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509481;
    goto L_509461;
L_509461:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_509481;
    goto L_509473;
L_509473:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x50947Bu; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_509473;
    goto L_509481;
L_509481:
    { uint32_t v_ = 0x5CE7ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esp -= 4; M32(esp) = 0x509491u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x5094A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esp -= 4; M32(esp) = 0x5094BAu; SPILL(); f_426270(c); RELOAD();
    { uint32_t v_ = 0x5CE7ECu; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_509503;
    goto L_5094C3;
L_5094C3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0x5094CEu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x14u)); esp -= 4; M32(esp) = 0x5094ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0x5094FEu; SPILL(); f_426270(c); RELOAD();
    goto L_5099D3;
L_509503:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    esp -= 4; M32(esp) = 0x50950Eu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x509523u; SPILL(); f_50B130(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    esp -= 4; M32(esp) = 0x509537u; SPILL(); f_426270(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_509566;
    goto L_50953B;
L_50953B:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x7Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509566;
    goto L_509546;
L_509546:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_509566;
    goto L_509558;
L_509558:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x509560u; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_509558;
    goto L_509566;
L_509566:
    { uint32_t v_ = 0x5CE7F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    esp -= 4; M32(esp) = 0x509576u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x50958Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    esp -= 4; M32(esp) = 0x50959Fu; SPILL(); f_426270(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5095E8;
    goto L_5095A3;
L_5095A3:
    { uint32_t v_ = 0x5CE7F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    esp -= 4; M32(esp) = 0x5095B3u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x14u)); esp -= 4; M32(esp) = 0x5095D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    esp -= 4; M32(esp) = 0x5095E3u; SPILL(); f_426270(c); RELOAD();
    goto L_5099D3;
L_5095E8:
    esi = (uint32_t)((uint32_t)(ebx + 0x81Cu));
L_5095EE:
    (void)sub8(TL8((uint32_t)(0x7DAAD4u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_5099BA;
    goto L_5095FB;
L_5095FB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x115u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS8((uint32_t)(0x7DAAD4u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x509610u; SPILL(); f_4383C0(c); RELOAD();
    { uint32_t v_ = 0x116u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50961Cu; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50963E;
    goto L_509620;
L_509620:
    { uint32_t v_ = 0x117u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50962Cu; SPILL(); f_438390(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_50963E;
    goto L_509631;
L_509631:
    (void)sub32(TL32((uint32_t)(ebx + 0x134u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5099D3;
    goto L_50963E;
L_50963E:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x509645u; SPILL(); f_50A580(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    TS32((uint32_t)(ebx + 0x190u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1ECu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509691;
    goto L_50965F;
L_50965F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50966Bu; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x190u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x50967Fu; SPILL(); f_4C5400(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD2Cu));
    esp -= 4; M32(esp) = 0x509691u; SPILL(); f_4315A0(c); RELOAD();
L_509691:
    esp -= 4; M32(esp) = 0x509696u; SPILL(); f_4DEB40(c); RELOAD();
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5096A2u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5098C9;
    goto L_5096AA;
L_5096AA:
    { uint32_t v_ = 0x5CE7F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    esp -= 4; M32(esp) = 0x5096BAu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5096CFu; SPILL(); f_50B130(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    esp -= 4; M32(esp) = 0x5096E3u; SPILL(); f_426270(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_5098C9;
    goto L_5096EB;
L_5096EB:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x5Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFD24u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + ebx + 0x7Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509707u; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x11u);
    { uint32_t v_ = TL32((uint32_t)(esi + ebx + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x509719u; SPILL(); f_4C52A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esp -= 4; M32(esp) = 0x50972Bu; SPILL(); f_4315A0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509737u; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
    { uint32_t v_ = TL32((uint32_t)(esi + ebx + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x509749u; SPILL(); f_4C5400(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD28u));
    esp -= 4; M32(esp) = 0x50975Bu; SPILL(); f_4315A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx + 0x7Cu)));
    esp -= 4; M32(esp) = 0x509764u; SPILL(); f_4DDF40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + ebx + 0x7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFD14u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    M32((uint32_t)(ebp + 0xFFFFFD28u)) = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD0Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    esp -= 4; M32(esp) = 0x5097B4u; SPILL(); f_522120(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD18u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFD14u)), &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFD2Cu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x5097E8u; SPILL(); f_437CB0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[1] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFD2Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x50980Eu; SPILL(); f_437D60(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFD2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    esp -= 4; M32(esp) = 0x509821u; SPILL(); f_437E60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50982Fu; SPILL(); f_463180(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x12D687u, &f);
    if (!f.zf) goto L_509855;
    goto L_50983D;
L_50983D:
    { uint32_t t_ = TL32((uint32_t)(0x5A6140u)); esp -= 4; M32(esp) = 0x509843u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50984Fu; SPILL(); f_4FC220(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
L_509855:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50985Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(0x79126Cu), (uint32_t)(inc32(TL32((uint32_t)(0x79126Cu)), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    if ((f.cf || f.zf)) goto L_5098B8;
    goto L_50986A;
L_50986A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD28u)));
L_509870:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFD28u)) = (uint32_t)(ecx);
L_509880:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x509887u; SPILL(); f_438340(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), (uint16_t)0x2Fu, &f));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509894u; SPILL(); f_51A300(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5098A3u; SPILL(); f_5226C0(c); RELOAD();
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_509880;
    goto L_5098A8;
L_5098A8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD28u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_509870;
    goto L_5098B2;
L_5098B2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD1Cu)));
L_5098B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD24u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + ebx + 0x7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x5098C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5098C9:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5098D2u; SPILL(); f_5081C0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x117u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5098E0u; SPILL(); f_4383C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(ebx + 0x894u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebx + 0x890u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509908;
    goto L_5098FA;
L_5098FA:
    TS8((uint32_t)(eax + 0x29A3u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x29A3u)) | (uint8_t)0x3u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509908u; SPILL(); f_5077B0(c); RELOAD();
L_509908:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_509970;
    goto L_509912;
L_509912:
    (void)sub32(TL32((uint32_t)(ecx + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_509970;
    goto L_509918;
L_509918:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50992B;
    goto L_509924;
L_509924:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50992B:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_509938;
    goto L_509931;
L_509931:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
L_509938:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_509959;
    goto L_50993C;
L_50993C:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), eax, &f);
    if (f.zf) goto L_509944;
    goto L_509941;
L_509941:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_509944:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_509951;
    goto L_50994A;
L_50994A:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
L_509951:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_50996B;
L_509959:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_50996B:
    esp -= 4; M32(esp) = 0x509970u; SPILL(); f_463450(c); RELOAD();
L_509970:
    (void)sub8(TL8((uint32_t)(ebx + 0x3Bu)), (uint8_t)0x1u, &f);
    TS8((uint32_t)(0x7DAACAu), (uint8_t)((uint8_t)0x0u));
    if (!f.zf) goto L_5099D3;
    goto L_50997D;
L_50997D:
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    TS8((uint32_t)(ebx + 0x3Bu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x509991u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x14u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5099A6u; SPILL(); f_50A910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    esp -= 4; M32(esp) = 0x5099B8u; SPILL(); f_426270(c); RELOAD();
    goto L_5099D3;
L_5099BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3C888889u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x5099CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(0x7DAAD4u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAD4u)), &f)));
L_5099D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5099EBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x509120u: goto L_509120; case 0x509169u: goto L_509169; case 0x509170u: goto L_509170; case 0x509179u: goto L_509179; case 0x509194u: goto L_509194; case 0x5091A4u: goto L_5091A4; case 0x5091CCu: goto L_5091CC; case 0x5091D7u: goto L_5091D7; case 0x5091DFu: goto L_5091DF; case 0x5091E4u: goto L_5091E4; case 0x5091EEu: goto L_5091EE; case 0x5091F7u: goto L_5091F7; case 0x5091FDu: goto L_5091FD; case 0x509211u: goto L_509211; case 0x50922Cu: goto L_50922C; case 0x509231u: goto L_509231; case 0x50923Au: goto L_50923A; case 0x50925Bu: goto L_50925B; case 0x50926Fu: goto L_50926F; case 0x50927Au: goto L_50927A; case 0x50928Eu: goto L_50928E; case 0x5092B3u: goto L_5092B3; case 0x5092D6u: goto L_5092D6; case 0x5092DFu: goto L_5092DF; case 0x5092EEu: goto L_5092EE; case 0x5092FFu: goto L_5092FF; case 0x509304u: goto L_509304; case 0x50931Cu: goto L_50931C; case 0x509332u: goto L_509332; case 0x509347u: goto L_509347; case 0x509387u: goto L_509387; case 0x50939Au: goto L_50939A; case 0x50939Cu: goto L_50939C; case 0x5093B4u: goto L_5093B4; case 0x5093C2u: goto L_5093C2; case 0x5093C9u: goto L_5093C9; case 0x5093D3u: goto L_5093D3; case 0x5093E5u: goto L_5093E5; case 0x5093F0u: goto L_5093F0; case 0x509425u: goto L_509425; case 0x50943Du: goto L_50943D; case 0x509457u: goto L_509457; case 0x509461u: goto L_509461; case 0x509473u: goto L_509473; case 0x509481u: goto L_509481; case 0x5094C3u: goto L_5094C3; case 0x509503u: goto L_509503; case 0x50953Bu: goto L_50953B; case 0x509546u: goto L_509546; case 0x509558u: goto L_509558; case 0x509566u: goto L_509566; case 0x5095A3u: goto L_5095A3; case 0x5095E8u: goto L_5095E8; case 0x5095EEu: goto L_5095EE; case 0x5095FBu: goto L_5095FB; case 0x509620u: goto L_509620; case 0x509631u: goto L_509631; case 0x50963Eu: goto L_50963E; case 0x50965Fu: goto L_50965F; case 0x509691u: goto L_509691; case 0x5096AAu: goto L_5096AA; case 0x5096EBu: goto L_5096EB; case 0x50983Du: goto L_50983D; case 0x509855u: goto L_509855; case 0x50986Au: goto L_50986A; case 0x509870u: goto L_509870; case 0x509880u: goto L_509880; case 0x5098A8u: goto L_5098A8; case 0x5098B2u: goto L_5098B2; case 0x5098B8u: goto L_5098B8; case 0x5098C9u: goto L_5098C9; case 0x5098FAu: goto L_5098FA; case 0x509908u: goto L_509908; case 0x509912u: goto L_509912; case 0x509918u: goto L_509918; case 0x509924u: goto L_509924; case 0x50992Bu: goto L_50992B; case 0x509931u: goto L_509931; case 0x509938u: goto L_509938; case 0x50993Cu: goto L_50993C; case 0x509941u: goto L_509941; case 0x509944u: goto L_509944; case 0x50994Au: goto L_50994A; case 0x509951u: goto L_509951; case 0x509959u: goto L_509959; case 0x50996Bu: goto L_50996B; case 0x509970u: goto L_509970; case 0x50997Du: goto L_50997D; case 0x5099BAu: goto L_5099BA; case 0x5099D3u: goto L_5099D3; default: SPILL(); rt_call(c, jt_); return; }
}

void f_509170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_509170:
    (void)sub8(TL8((uint32_t)(0x7DAAC8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5091A4;
    goto L_509179;
L_509179:
    { uint32_t v_ = 0x5CE7ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    TS8((uint32_t)(0x7DAAC8u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x509190u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5091A4;
    goto L_509194;
L_509194:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esp -= 4; M32(esp) = 0x50919Fu; SPILL(); f_486800(c); RELOAD();
    goto L_5099D3;
L_5091A4:
    eax = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5091B3u; SPILL(); f_42CBC0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CDDB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5091C8u; SPILL(); f_428630(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_5091D7;
    goto L_5091CC;
L_5091CC:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5091D7u; SPILL(); f_4286B0(c); RELOAD();
L_5091D7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5091E4;
    goto L_5091DF;
L_5091DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5091EE;
L_5091E4:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_5091EE:
    esp -= 4; M32(esp) = 0x5091F3u; SPILL(); f_4DE1B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5091FD;
    goto L_5091F7;
L_5091F7:
    TS8((uint32_t)(0x7DAACAu), (uint8_t)(inc8(TL8((uint32_t)(0x7DAACAu)), &f)));
L_5091FD:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50920Cu; SPILL(); f_426270(c); RELOAD();
    goto L_5099D3;
L_5099D3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5099EBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_509211(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_509211:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS32((uint32_t)(0x7DAAC4u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(0x7DAAC8u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50923A;
    goto L_50922C;
L_50922C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    if (f.zf) goto L_50923A;
    goto L_509231;
L_509231:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xCu)) | (uint8_t)0x20u), &f)));
    esp -= 4; M32(esp) = 0x50923Au; SPILL(); f_463450(c); RELOAD();
L_50923A:
    eax = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50924Du; SPILL(); f_4C8DC0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x38u)), (uint8_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebx + 0x870u), (uint32_t)(eax));
    if (f.zf) goto L_50926F;
    goto L_50925B;
L_50925B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912B4u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x50926Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50926F:
    TS8((uint32_t)(0x7DAACAu), (uint8_t)(inc8(TL8((uint32_t)(0x7DAACAu)), &f)));
    goto L_5099D3;
L_5099D3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5099EBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50927A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_50927A;
L_50926F:
    TS8((uint32_t)(0x7DAACAu), (uint8_t)(inc8(TL8((uint32_t)(0x7DAACAu)), &f)));
    goto L_5099D3;
L_50927A:
    { uint32_t v_ = 0x5CE7ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    esp -= 4; M32(esp) = 0x50928Au; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_509304;
    goto L_50928E;
L_50928E:
    c->xmm[1].u[0] = M32((uint32_t)(0x7DAAC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x633A4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(0x7DAAC4u)) = c->xmm[1].u[0];
    if ((!f.cf && !f.zf)) goto L_5099D3;
    goto L_5092B3;
L_5092B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x7DAAC8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    TS32((uint32_t)(0x7DAAC4u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x64u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    TS8((uint32_t)(0x7DAAC8u), (uint8_t)(((uint8_t)eax)));
    if ((f.cf || f.zf)) goto L_5092DF;
    goto L_5092D6;
L_5092D6:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5092DDu; SPILL(); f_486DF0(c); RELOAD();
    goto L_5092EE;
L_5092DF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5092E6u; SPILL(); f_486DF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5099D3;
    goto L_5092EE;
L_5092EE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x880u)));
    TS8((uint32_t)(0x7DAAC8u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_509304;
    goto L_5092FF;
L_5092FF:
    esp -= 4; M32(esp) = 0x509304u; SPILL(); f_4284C0(c); RELOAD();
L_509304:
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    esp -= 4; M32(esp) = 0x509314u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50926F;
    goto L_50931C;
L_50931C:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esp -= 4; M32(esp) = 0x509327u; SPILL(); f_486750(c); RELOAD();
    TS8((uint32_t)(0x7DAACAu), (uint8_t)(inc8(TL8((uint32_t)(0x7DAACAu)), &f)));
    goto L_5099D3;
L_5099D3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5099EBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_509332(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_509332:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x870u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50933Fu; SPILL(); f_4C8C10(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5099D3;
    goto L_509347;
L_509347:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x870u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509353u; SPILL(); f_4C8D20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50935Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x79126Cu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0x7Cu);
    esp -= 4; M32(esp) = 0x509376u; SPILL(); f_4F6D90(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFD24u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x2u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50939A;
    goto L_509387;
L_509387:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x509398u; SPILL(); f_4FD840(c); RELOAD();
    goto L_50939C;
L_50939A:
    eax = (uint32_t)(logic32(0, &f));
L_50939C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(0x7DAACAu), (uint8_t)(inc8(TL8((uint32_t)(0x7DAACAu)), &f)));
    TS32((uint32_t)(ebx + 0x1ECu), (uint32_t)(eax));
    goto L_5099D3;
L_5099D3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5099EBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5093B4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5093B4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5099D3;
    goto L_5093C2;
L_5093C2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5093E5;
    goto L_5093C9;
L_5093C9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5093E5;
    goto L_5093D3;
L_5093D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3C888889u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x5093E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5099D3;
L_5093E5:
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50943D;
    goto L_5093F0;
L_5093F0:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)((uint32_t)(edi + 0x1D90u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFD08u), (uint32_t)(esi));
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x509406u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x3u));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x1D54u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x509421u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50943D;
    goto L_509425;
L_509425:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x509438u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5099D3;
L_50943D:
    esi = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50944Fu; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5095EE;
    goto L_509457;
L_509457:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509481;
    goto L_509461;
L_509461:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_509481;
    goto L_509473;
L_509473:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x50947Bu; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_509473;
    goto L_509481;
L_509481:
    { uint32_t v_ = 0x5CE7ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esp -= 4; M32(esp) = 0x509491u; SPILL(); f_42EE80(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x5094A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esp -= 4; M32(esp) = 0x5094BAu; SPILL(); f_426270(c); RELOAD();
    { uint32_t v_ = 0x5CE7ECu; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_509503;
    goto L_5094C3;
L_5094C3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0x5094CEu; SPILL(); f_42EE80(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x7u));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x14u)); esp -= 4; M32(esp) = 0x5094ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0x5094FEu; SPILL(); f_426270(c); RELOAD();
    goto L_5099D3;
L_509503:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    esp -= 4; M32(esp) = 0x50950Eu; SPILL(); f_42EE80(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x509523u; SPILL(); f_50B130(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    esp -= 4; M32(esp) = 0x509537u; SPILL(); f_426270(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_509566;
    goto L_50953B;
L_50953B:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x7Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509566;
    goto L_509546;
L_509546:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_509566;
    goto L_509558;
L_509558:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x509560u; SPILL(); f_430C70(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_509558;
    goto L_509566;
L_509566:
    { uint32_t v_ = 0x5CE7F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    esp -= 4; M32(esp) = 0x509576u; SPILL(); f_42EE80(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xBu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x50958Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    esp -= 4; M32(esp) = 0x50959Fu; SPILL(); f_426270(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5095E8;
    goto L_5095A3;
L_5095A3:
    { uint32_t v_ = 0x5CE7F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    esp -= 4; M32(esp) = 0x5095B3u; SPILL(); f_42EE80(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xDu));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x14u)); esp -= 4; M32(esp) = 0x5095D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    esp -= 4; M32(esp) = 0x5095E3u; SPILL(); f_426270(c); RELOAD();
    goto L_5099D3;
L_5095E8:
    esi = (uint32_t)((uint32_t)(ebx + 0x81Cu));
L_5095EE:
    (void)sub8(TL8((uint32_t)(0x7DAAD4u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_5099BA;
    goto L_5095FB;
L_5095FB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x115u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS8((uint32_t)(0x7DAAD4u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x509610u; SPILL(); f_4383C0(c); RELOAD();
    { uint32_t v_ = 0x116u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50961Cu; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50963E;
    goto L_509620;
L_509620:
    { uint32_t v_ = 0x117u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50962Cu; SPILL(); f_438390(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_50963E;
    goto L_509631;
L_509631:
    (void)sub32(TL32((uint32_t)(ebx + 0x134u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5099D3;
    goto L_50963E;
L_50963E:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x509645u; SPILL(); f_50A580(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    TS32((uint32_t)(ebx + 0x190u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1ECu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509691;
    goto L_50965F;
L_50965F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50966Bu; SPILL(); f_4FC530(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xEu));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x190u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x50967Fu; SPILL(); f_4C5400(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD2Cu));
    esp -= 4; M32(esp) = 0x509691u; SPILL(); f_4315A0(c); RELOAD();
L_509691:
    esp -= 4; M32(esp) = 0x509696u; SPILL(); f_4DEB40(c); RELOAD();
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5096A2u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5098C9;
    goto L_5096AA;
L_5096AA:
    { uint32_t v_ = 0x5CE7F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    esp -= 4; M32(esp) = 0x5096BAu; SPILL(); f_42EE80(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x10u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5096CFu; SPILL(); f_50B130(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    esp -= 4; M32(esp) = 0x5096E3u; SPILL(); f_426270(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_5098C9;
    goto L_5096EB;
L_5096EB:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x5Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFD24u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(esi + ebx + 0x7Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509707u; SPILL(); f_4FC530(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x11u));
    { uint32_t v_ = TL32((uint32_t)(esi + ebx + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x509719u; SPILL(); f_4C52A0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esp -= 4; M32(esp) = 0x50972Bu; SPILL(); f_4315A0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509737u; SPILL(); f_4FC530(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x12u));
    { uint32_t v_ = TL32((uint32_t)(esi + ebx + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x509749u; SPILL(); f_4C5400(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD28u));
    esp -= 4; M32(esp) = 0x50975Bu; SPILL(); f_4315A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx + 0x7Cu)));
    esp -= 4; M32(esp) = 0x509764u; SPILL(); f_4DDF40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + ebx + 0x7Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFD14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFD18u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    TS32((uint32_t)(ebp + 0xFFFFFD28u), (uint32_t)(ecx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD0Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    esp -= 4; M32(esp) = 0x5097B4u; SPILL(); f_522120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD18u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFD14u)), &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFD2Cu)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x5097E8u; SPILL(); f_437CB0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[1] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFD2Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x50980Eu; SPILL(); f_437D60(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFD2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    esp -= 4; M32(esp) = 0x509821u; SPILL(); f_437E60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50982Fu; SPILL(); f_463180(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x12D687u, &f);
    if (!f.zf) goto L_509855;
    goto L_50983D;
L_50983D:
    { uint32_t t_ = TL32((uint32_t)(0x5A6140u)); esp -= 4; M32(esp) = 0x509843u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50984Fu; SPILL(); f_4FC220(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
L_509855:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50985Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(0x79126Cu), (uint32_t)(inc32(TL32((uint32_t)(0x79126Cu)), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    if ((f.cf || f.zf)) goto L_5098B8;
    goto L_50986A;
L_50986A:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD28u)));
L_509870:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)((uint32_t)0x6u);
    TS32((uint32_t)(ebp + 0xFFFFFD28u), (uint32_t)(ecx));
L_509880:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x509887u; SPILL(); f_438340(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), (uint16_t)0x2Fu, &f));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509894u; SPILL(); f_51A300(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5098A3u; SPILL(); f_5226C0(c); RELOAD();
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_509880;
    goto L_5098A8;
L_5098A8:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD28u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_509870;
    goto L_5098B2;
L_5098B2:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD1Cu)));
L_5098B8:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD24u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + ebx + 0x7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x5098C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5098C9:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5098D2u; SPILL(); f_5081C0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x117u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5098E0u; SPILL(); f_4383C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(ebx + 0x894u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebx + 0x890u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509908;
    goto L_5098FA;
L_5098FA:
    TS8((uint32_t)(eax + 0x29A3u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x29A3u)) | (uint8_t)0x3u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509908u; SPILL(); f_5077B0(c); RELOAD();
L_509908:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_509970;
    goto L_509912;
L_509912:
    (void)sub32(TL32((uint32_t)(ecx + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_509970;
    goto L_509918;
L_509918:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50992B;
    goto L_509924;
L_509924:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50992B:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_509938;
    goto L_509931;
L_509931:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
L_509938:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_509959;
    goto L_50993C;
L_50993C:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), eax, &f);
    if (f.zf) goto L_509944;
    goto L_509941;
L_509941:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_509944:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_509951;
    goto L_50994A;
L_50994A:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
L_509951:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    goto L_50996B;
L_509959:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_50996B:
    esp -= 4; M32(esp) = 0x509970u; SPILL(); f_463450(c); RELOAD();
L_509970:
    (void)sub8(TL8((uint32_t)(ebx + 0x3Bu)), (uint8_t)0x1u, &f);
    TS8((uint32_t)(0x7DAACAu), (uint8_t)((uint8_t)0x0u));
    if (!f.zf) goto L_5099D3;
    goto L_50997D;
L_50997D:
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    TS8((uint32_t)(ebx + 0x3Bu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x509991u; SPILL(); f_42EE80(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x14u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5099A6u; SPILL(); f_50A910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    esp -= 4; M32(esp) = 0x5099B8u; SPILL(); f_426270(c); RELOAD();
    goto L_5099D3;
L_5099BA:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1ECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3C888889u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x5099CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(0x7DAAD4u), (uint8_t)(inc8(TL8((uint32_t)(0x7DAAD4u)), &f)));
L_5099D3:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5099EBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_509A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_509A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E448u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x80Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFFFFF80u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509A54u; SPILL(); f_50ACC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_509C67;
    goto L_509A5C;
L_509A5C:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x80Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x810u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + edi + 0x7Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    TS8((uint32_t)(ecx + 0x84u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    TS32((uint32_t)(ecx + 0x2F2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x80Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509AC0;
    goto L_509AA4;
L_509AA4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_509AC0;
    goto L_509AAE;
L_509AAE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x509ABBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_509C67;
L_509AC0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x509AC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509AD0u; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x80Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = TL32((uint32_t)(eax + edi + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509AECu; SPILL(); f_4C5400(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509B1A;
    goto L_509AFA;
L_509AFA:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_509B1A;
    goto L_509B00;
L_509B00:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x509B0Fu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x509B1Au; SPILL(); f_42B860(c); RELOAD();
L_509B1A:
    esp -= 4; M32(esp) = 0x509B1Fu; SPILL(); f_4DEB40(c); RELOAD();
    ebx = (uint32_t)((uint32_t)0x5u);
    esi = (uint32_t)((uint32_t)(edi + 0x24Cu));
L_509B30:
    (void)sub32(TL32((uint32_t)(esi + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_509B46;
    goto L_509B36;
L_509B36:
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x509B42u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_509B97;
    goto L_509B46;
L_509B46:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x5Cu, &f));
    (void)sub32(ebx, (uint32_t)0x14u, &f);
    if ((f.sf != f.of)) goto L_509B30;
    goto L_509B4F;
L_509B4F:
    (void)sub32(TL32((uint32_t)(edi + 0x894u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_509BAC;
    goto L_509B58;
L_509B58:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(edi + 0x894u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x890u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509BAC;
    goto L_509B72;
L_509B72:
    TS8((uint32_t)(eax + 0x29ACu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x29ACu)) & (uint8_t)0xFEu), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x29ACu)));
    TS8((uint32_t)(eax + 0x29A3u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x29A3u)) | (uint8_t)0x3u), &f)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_509BA3;
    goto L_509B8B;
L_509B8B:
    TS32((uint32_t)(eax + 0x29B0u), (uint32_t)((uint32_t)0x78u));
    goto L_509BAC;
L_509B97:
    TS16((uint32_t)(edi + 0x80Cu), (uint16_t)(((uint16_t)ebx)));
    goto L_509C67;
L_509BA3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(eax + 0x29ACu), (uint8_t)(((uint8_t)ecx)));
L_509BAC:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0x80Cu), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x509BBFu; SPILL(); f_5081C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x3Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_509C67;
    goto L_509BC9;
L_509BC9:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x509BDDu; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x509BE4u; SPILL(); f_433EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_509BEC;
    goto L_509BEA;
L_509BEA:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_509BEC:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_509C67;
    goto L_509C09;
L_509C09:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x115u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x814u));
    esp -= 4; M32(esp) = 0x509C23u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_509C67;
    goto L_509C2C;
L_509C2C:
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    TS8((uint32_t)(edi + 0x3Bu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x509C3Du; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x509C4Fu; SPILL(); f_50A910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_509C67;
    goto L_509C5C;
L_509C5C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509C64u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_509C67:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x509C7Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_509C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_509C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x116u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x890u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)((uint32_t)(esi + 0x814u));
    TS8((uint32_t)(eax + 0x29ACu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x29ACu)) | (uint8_t)0x1u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509CC7u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_509CF3;
    goto L_509CD0;
L_509CD0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x117u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x814u));
    esp -= 4; M32(esp) = 0x509CEAu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_509D48;
    goto L_509CF3;
L_509CF3:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_509D05;
    goto L_509CF9;
L_509CF9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x509D05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_509D05:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_509D1C;
    goto L_509D0C;
L_509D0C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xA4u)); esp -= 4; M32(esp) = 0x509D14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509D1C;
    goto L_509D18;
L_509D18:
    TS8((uint32_t)(eax + 0x1u), (uint8_t)((uint8_t)0x0u));
L_509D1C:
    (void)sub8(TL8((uint32_t)(esi + 0x39u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_509D29;
    goto L_509D22;
L_509D22:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x509D29u; SPILL(); f_50A580(c); RELOAD();
L_509D29:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x509D30u; SPILL(); f_4DE000(c); RELOAD();
    esp -= 4; M32(esp) = 0x509D35u; SPILL(); f_4C8F90(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x894u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x509D48u; SPILL(); f_5081C0(c); RELOAD();
L_509D48:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_509D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_509D50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_509D69;
    goto L_509D62;
L_509D62:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x3u));
L_509D69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_509D8A;
    goto L_509D71;
L_509D71:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_509DCF;
    goto L_509D76;
L_509D76:
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x1u, &f);
    TS8((uint32_t)(esi + 0x9u), (uint8_t)(((uint8_t)eax)));
    if ((f.cf || f.zf)) goto L_509DCF;
    goto L_509D7F;
L_509D7F:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_509DCF;
    goto L_509D85;
L_509D85:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_509D8A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x878u)));
    esp -= 4; M32(esp) = 0x509D95u; SPILL(); f_50B710(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x3Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_509DCF;
    goto L_509D9B;
L_509D9B:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x48u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_509DCF;
    goto L_509DA1;
L_509DA1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_509DCF;
    goto L_509DAB;
L_509DAB:
    eax = (uint32_t)(TL32((uint32_t)(0x7912B8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_509DCF;
    goto L_509DB5;
L_509DB5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_509DC8;
    goto L_509DBD;
L_509DBD:
    TS8((uint32_t)(ecx + 0x8u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(0x760EE2u), (uint8_t)((uint8_t)0x0u));
L_509DC8:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
L_509DCF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_509DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_509DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_509E9D;
    goto L_509DF6;
L_509DF6:
    (void)sub32(TL32((uint32_t)(esi + 0x7ACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_509E2F;
    goto L_509DFF;
L_509DFF:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x10Fu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x814u));
    esp -= 4; M32(esp) = 0x509E19u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_509E2F;
    goto L_509E22;
L_509E22:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x509E2Fu; SPILL(); f_50A1D0(c); RELOAD();
L_509E2F:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_509E4C;
    goto L_509E3A;
L_509E3A:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x509E47u; SPILL(); f_50A1D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
L_509E4C:
    (void)sub8(TL8((uint32_t)(eax + 0x110u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50A175;
    goto L_509E59;
L_509E59:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x11Au);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x814u));
    esp -= 4; M32(esp) = 0x509E73u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A175;
    goto L_509E80;
L_509E80:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x118u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509E96u; SPILL(); f_50A1D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_509E9D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_509EC0;
    goto L_509EA1;
L_509EA1:
    (void)sub32(TL32((uint32_t)(esi + 0x7ACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50A175;
    goto L_509EAE;
L_509EAE:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509EB9u; SPILL(); f_50A1D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_509EC0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_509EEC;
    goto L_509EC4;
L_509EC4:
    (void)sub32(TL32((uint32_t)(esi + 0x7ACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50A175;
    goto L_509ED1;
L_509ED1:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x118u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509EE5u; SPILL(); f_50A1D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_509EEC:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_509F47;
    goto L_509EF3;
L_509EF3:
    (void)sub32(TL32((uint32_t)(esi + 0x7ACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_509F27;
    goto L_509EFC;
L_509EFC:
    { uint32_t v_ = 0x10Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509F06u; SPILL(); f_438390(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_509F27;
    goto L_509F0B;
L_509F0B:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x509F16u; SPILL(); f_4F0E80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509F27;
    goto L_509F1A;
L_509F1A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x509F27u; SPILL(); f_50A1D0(c); RELOAD();
L_509F27:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x264u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_50A175;
    goto L_509F39;
L_509F39:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) & (uint32_t)0xFFFFFEFFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_509F47:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x8u, &f);
    if (!f.zf) goto L_509FBF;
    goto L_509F55;
L_509F55:
    { uint32_t v_ = 0x108u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x509F5Fu; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_509FB0;
    goto L_509F63;
L_509F63:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7ACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_509F75;
    goto L_509F6D;
L_509F6D:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x7B0u)), &f);
    if (!f.zf) goto L_509FB0;
    goto L_509F75;
L_509F75:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x7B0u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_509F99;
    goto L_509F82;
L_509F82:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x509F8Au; SPILL(); f_4383F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x509F97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_509FA4;
L_509F99:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_509FB0;
    goto L_509F9D;
L_509F9D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x10u)));
L_509FA4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_509FB0;
    goto L_509FA8;
L_509FA8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x509FB0u; SPILL(); f_55C210(c); RELOAD();
L_509FB0:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)((uint32_t)0x0u));
L_509FBF:
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_509FF5;
    goto L_509FC5;
L_509FC5:
    { uint32_t v_ = 0x10Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x509FD1u; SPILL(); f_438390(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_509FE1;
    goto L_509FD6;
L_509FD6:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) | (uint32_t)0x2u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_509FE1:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x509FEEu; SPILL(); f_50A1D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_509FF5:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x264u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_50A05E;
    goto L_50A004;
L_50A004:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_50A05E;
    goto L_50A008;
L_50A008:
    { uint32_t v_ = 0x10Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A014u; SPILL(); f_438390(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_50A027;
    goto L_50A019;
L_50A019:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) | (uint32_t)0x100u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50A027:
    (void)sub32(TL32((uint32_t)(esi + 0x7ACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50A175;
    goto L_50A034;
L_50A034:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp -= 4; M32(esp) = 0x50A03Fu; SPILL(); f_4F0E80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50A175;
    goto L_50A047;
L_50A047:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A057u; SPILL(); f_50A1D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50A05E:
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50A06Au; SPILL(); f_4E8520(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_50A15F;
    goto L_50A073;
L_50A073:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_50A15F;
    goto L_50A07C;
L_50A07C:
    { uint32_t v_ = 0x114u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A088u; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50A15F;
    goto L_50A090;
L_50A090:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub8(TL8((uint32_t)(eax + 0x110u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50A0C3;
    goto L_50A09E;
L_50A09E:
    { uint32_t v_ = 0x11Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A0AAu; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50A0C3;
    goto L_50A0AE;
L_50A0AE:
    { uint32_t v_ = 0x10Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A0BAu; SPILL(); f_438390(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_509E80;
    goto L_50A0C3;
L_50A0C3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x878u)));
    (void)sub8(TL8((uint32_t)(eax + 0x9E4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50A15F;
    goto L_50A0D6;
L_50A0D6:
    { uint32_t v_ = 0x10Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A0E2u; SPILL(); f_438390(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
L_50A0F0:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A0FCu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50A14D;
    goto L_50A100;
L_50A100:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x878u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x50A10Du; SPILL(); f_50B710(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A138;
    goto L_50A117;
L_50A117:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x50A11Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50A138;
    goto L_50A122;
L_50A122:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50A14D;
    goto L_50A128;
L_50A128:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x50A130u; SPILL(); f_4A87F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50A14D;
    goto L_50A134;
L_50A134:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_50A143;
L_50A138:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_50A14D;
    goto L_50A13E;
L_50A13E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_50A143:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A14Du; SPILL(); f_50A1D0(c); RELOAD();
L_50A14D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x278u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(ebx, (uint32_t)0x9E0u, &f);
    if (f.cf) goto L_50A0F0;
    goto L_50A15C;
L_50A15C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_50A15F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Cu)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_50A175;
    goto L_50A165;
L_50A165:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_50A175;
    goto L_50A169;
L_50A169:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A175u; SPILL(); f_50A1D0(c); RELOAD();
L_50A175:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50A180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50A180:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A1B8;
    goto L_50A18E;
L_50A18E:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A19D;
    goto L_50A194;
L_50A194:
    (void)sub8(TL8((uint32_t)(eax + 0x771u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50A1B4;
    goto L_50A19D;
L_50A19D:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A1B8;
    goto L_50A1A3;
L_50A1A3:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A1B8;
    goto L_50A1AA;
L_50A1AA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x50A1AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_50A1B8;
    goto L_50A1B4;
L_50A1B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50A1B8:
    (void)sub32(TL32((uint32_t)(esi + 0x3Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    esp += 4; SPILL(); return;
}

void f_50A1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50A1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_50A3A1;
    goto L_50A1E8;
L_50A1E8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x201u), &f);
    if (!f.zf) goto L_50A52A;
    goto L_50A1F7;
L_50A1F7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x190u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A52A;
    goto L_50A211;
L_50A211:
    (void)sub16(TL16((uint32_t)(esi + 0x80Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_50A52A;
    goto L_50A21F;
L_50A21F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7ACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50A235;
    goto L_50A229;
L_50A229:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x7B0u)), &f);
    if (!f.zf) goto L_50A52A;
    goto L_50A235;
L_50A235:
    ecx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A256;
    goto L_50A23F;
L_50A23F:
    { uint32_t v_ = 0x5C9AA4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A249u; SPILL(); f_4EC4E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A256u; SPILL(); f_4E21C0(c); RELOAD();
L_50A256:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) | ebx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x878u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A276;
    goto L_50A266;
L_50A266:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A26Cu; SPILL(); f_50B860(c); RELOAD();
    (void)sub32(edi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_50A276;
    goto L_50A271;
L_50A271:
    esp -= 4; M32(esp) = 0x50A276u; SPILL(); f_50B970(c); RELOAD();
L_50A276:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7B0u)));
    (void)sub32(TL32((uint32_t)(esi + 0x7ACu)), eax, &f);
    if (f.zf) goto L_50A29D;
    goto L_50A284;
L_50A284:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A28Cu; SPILL(); f_4383F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xD8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A29D;
    goto L_50A296;
L_50A296:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x50A29Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50A29D:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x7B0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50A2EF;
    goto L_50A2A7;
L_50A2A7:
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50A2B0u; SPILL(); f_52C4A0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50A2BBu; SPILL(); f_55BF50(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_50A2D5;
    goto L_50A2BF;
L_50A2BF:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) & (uint32_t)0x261u), &f);
    if (f.zf) goto L_50A2D5;
    goto L_50A2C8;
L_50A2C8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    TS16((uint32_t)(eax + 0x10u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_50A2EF;
L_50A2D5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(((uint16_t)edi));
    (void)sub32(edi, (uint32_t)0xFFFFFFFDu, &f);
    if ((f.sf == f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    TS16((uint32_t)(eax + 0x10u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(eax + 0xEu), (uint16_t)(((uint16_t)ecx)));
L_50A2EF:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp -= 4; M32(esp) = 0x50A2FFu; SPILL(); f_463420(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A52A;
    goto L_50A30D;
L_50A30D:
    esp -= 4; M32(esp) = 0x50A312u; SPILL(); f_4E8500(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50A52A;
    goto L_50A31A;
L_50A31A:
    esp -= 4; M32(esp) = 0x50A31Fu; SPILL(); f_482C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50A52A;
    goto L_50A327;
L_50A327:
    (void)sub32(TL32((uint32_t)(0x791280u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A341;
    goto L_50A330;
L_50A330:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A341u; SPILL(); f_4E9DC0(c); RELOAD();
L_50A341:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50A355;
    goto L_50A34E;
L_50A34E:
    TS8((uint32_t)(eax + 0x2F3Du), (uint8_t)((uint8_t)0x1u));
L_50A355:
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50A52A;
    goto L_50A363;
L_50A363:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50A38C;
    goto L_50A368;
L_50A368:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_50A375;
    goto L_50A370;
L_50A370:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_50A38C;
    goto L_50A375;
L_50A375:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    esp -= 4; M32(esp) = 0x50A385u; SPILL(); f_4E6890(c); RELOAD();
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x2u));
L_50A38C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A398u; SPILL(); f_4CA1D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_50A3A1:
    (void)sub32(TL32((uint32_t)(esi + 0x190u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A52A;
    goto L_50A3AE;
L_50A3AE:
    (void)sub16(TL16((uint32_t)(esi + 0x80Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_50A52A;
    goto L_50A3BC;
L_50A3BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) & eax), &f)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A3FB;
    goto L_50A3CE;
L_50A3CE:
    (void)sub8(TL8((uint32_t)(ecx + 0x1B0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50A3FB;
    goto L_50A3D7;
L_50A3D7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A3DEu; SPILL(); f_4EC4E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A3EBu; SPILL(); f_4E21C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp -= 4; M32(esp) = 0x50A3FBu; SPILL(); f_463420(c); RELOAD();
L_50A3FB:
    (void)sub32(TL32((uint32_t)(esi + 0x3Cu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_50A416;
    goto L_50A401;
L_50A401:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7ACu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x7B0u)), &f);
    if (f.zf) goto L_50A416;
    goto L_50A40F;
L_50A40F:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_50A416:
    (void)sub32(TL32((uint32_t)(esi + 0x3Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50A52A;
    goto L_50A420;
L_50A420:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7B0u)));
    (void)sub32(TL32((uint32_t)(esi + 0x7ACu)), ecx, &f);
    if (!f.zf) goto L_50A476;
    goto L_50A42E;
L_50A42E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A45B;
    goto L_50A432;
L_50A432:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    TS8((uint32_t)(eax + 0x201u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(eax + 0x15u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax + 0x204u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    (void)sub16(TL16((uint32_t)(eax + 0xEu)), (uint16_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_50A45B;
    goto L_50A454;
L_50A454:
    TS32((uint32_t)(eax + 0xEu), (uint32_t)((uint32_t)0xFFFEFFFEu));
L_50A45B:
    TS32((uint32_t)(esi + 0x7ACu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xD8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A476;
    goto L_50A46F;
L_50A46F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x50A476u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50A476:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A494;
    goto L_50A481;
L_50A481:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A494;
    goto L_50A487;
L_50A487:
    (void)sub8(TL8((uint32_t)(eax + 0x771u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50A51B;
    goto L_50A494;
L_50A494:
    esp -= 4; M32(esp) = 0x50A499u; SPILL(); f_482C20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50A51B;
    goto L_50A49D;
L_50A49D:
    (void)sub32(TL32((uint32_t)(0x791280u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A4B7;
    goto L_50A4A6;
L_50A4A6:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A4B7u; SPILL(); f_4E9DC0(c); RELOAD();
L_50A4B7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50A4CB;
    goto L_50A4C4;
L_50A4C4:
    TS8((uint32_t)(eax + 0x2F3Du), (uint8_t)((uint8_t)0x0u));
L_50A4CB:
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A51B;
    goto L_50A4D5;
L_50A4D5:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50A50F;
    goto L_50A4DA;
L_50A4DA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_50A50F;
    goto L_50A4E2;
L_50A4E2:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_50A50F;
    goto L_50A4E7;
L_50A4E7:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_50A50F;
    goto L_50A4EC;
L_50A4EC:
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x6Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x64u));
    TS32((uint32_t)(ecx + 0x58u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x74u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x50A50Fu; SPILL(); f_4E6890(c); RELOAD();
L_50A50F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A51Bu; SPILL(); f_4CA1D0(c); RELOAD();
L_50A51B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x878u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A52A;
    goto L_50A525;
L_50A525:
    esp -= 4; M32(esp) = 0x50A52Au; SPILL(); f_50B8C0(c); RELOAD();
L_50A52A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_50A540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50A540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x120u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x50A566u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50A580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50A580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E498u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x874u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A5C6;
    goto L_50A5B7;
L_50A5B7:
    esp -= 4; M32(esp) = 0x50A5BCu; SPILL(); f_51A040(c); RELOAD();
    TS32((uint32_t)(edi + 0x874u), (uint32_t)((uint32_t)0x0u));
L_50A5C6:
    (void)sub32(TL32((uint32_t)(edi + 0x190u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50A71C;
    goto L_50A5D3;
L_50A5D3:
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x81Cu));
    esp -= 4; M32(esp) = 0x50A5E3u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50A676;
    goto L_50A5EB;
L_50A5EB:
    { uint32_t v_ = 0x5CE7F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x50A5F8u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50A60Au; SPILL(); f_50B130(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50A624;
    goto L_50A619;
L_50A619:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A621u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50A624:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_50A676;
    goto L_50A628;
L_50A628:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + edi + 0x7Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A676;
    goto L_50A636;
L_50A636:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x50A63Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x190u)));
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x8u), &f)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x50A668u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50A66Fu; SPILL(); f_517B30(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A676u; SPILL(); f_51A040(c); RELOAD();
L_50A676:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x190u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    esp -= 4; M32(esp) = 0x50A688u; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = TL32((uint32_t)(edi + 0x190u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x50A69Cu; SPILL(); f_4C52A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50A6CA;
    goto L_50A6AA;
L_50A6AA:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_50A6CA;
    goto L_50A6B0;
L_50A6B0:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50A6BFu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50A6CAu; SPILL(); f_42B860(c); RELOAD();
L_50A6CA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(edi + 0x190u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50A6DBu; SPILL(); f_4DE000(c); RELOAD();
    esp -= 4; M32(esp) = 0x50A6E0u; SPILL(); f_4C8F90(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0x791298u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A6EEu; SPILL(); f_4C92A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50A717;
    goto L_50A6F4;
L_50A6F4:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_50A708;
    goto L_50A6FA;
L_50A6FA:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    esp -= 4; M32(esp) = 0x50A708u; SPILL(); f_4DFF70(c); RELOAD();
L_50A708:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50A717u; SPILL(); f_4C9400(c); RELOAD();
L_50A717:
    esp -= 4; M32(esp) = 0x50A71Cu; SPILL(); f_51FD60(c); RELOAD();
L_50A71C:
    TS8((uint32_t)(edi + 0x39u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50A738u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50A740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50A740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    esp -= 4; M32(esp) = 0x50A761u; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50A768u; SPILL(); f_433EE0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50A770;
    goto L_50A76E;
L_50A76E:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_50A770:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_50A905;
    goto L_50A791;
L_50A791:
    (void)sub8(TL8((uint32_t)(esi + 0x7B4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50A7EB;
    goto L_50A79A;
L_50A79A:
    edi = (uint32_t)((uint32_t)(esi + 0x7B8u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_50A905;
    goto L_50A7AB;
L_50A7AB:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50A7B5u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_50A7D2;
    goto L_50A7BD;
L_50A7BD:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A7C9u; SPILL(); f_426220(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50A7D2:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_50A7D9;
    goto L_50A7D7;
L_50A7D7:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_50A7D9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50A7E2u; SPILL(); f_426220(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50A7EB:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x117u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x814u));
    esp -= 4; M32(esp) = 0x50A808u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50A873;
    goto L_50A812;
L_50A812:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x116u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x814u));
    esp -= 4; M32(esp) = 0x50A82Fu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x814u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x115u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A857u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x134u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A873;
    goto L_50A86C;
L_50A86C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x50A873u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50A873:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50A892;
    goto L_50A87D;
L_50A87D:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x7B0u)), &f);
    if (!f.zf) goto L_50A88B;
    goto L_50A885;
L_50A885:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) & (uint32_t)0xFFFFFFFEu), &f)));
    goto L_50A892;
L_50A88B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x50A892u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50A892:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    TS32((uint32_t)(esi + 0x7ACu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    TS8((uint32_t)(esi + 0x39u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x814u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x10Fu);
    esp -= 4; M32(esp) = 0x50A8BDu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)((uint32_t)(esi + 0x81Cu));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x1u));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_50A8FC;
    goto L_50A8D5;
L_50A8D5:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50A8DFu; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_50A8EC;
    goto L_50A8E7;
L_50A8E7:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_50A8F3;
L_50A8EC:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_50A8F3;
    goto L_50A8F1;
L_50A8F1:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_50A8F3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50A8FCu; SPILL(); f_426220(c); RELOAD();
L_50A8FC:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50A905u; SPILL(); f_5081C0(c); RELOAD();
L_50A905:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50A910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50A910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E4E0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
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
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0x5C6350u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A950u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x50A962u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50A97D;
    goto L_50A972;
L_50A972:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50A97Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50A97D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    esp -= 4; M32(esp) = 0x50A991u; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50A998u; SPILL(); f_433EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50A9A0;
    goto L_50A99E;
L_50A99E:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_50A9A0:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF8Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    if (f.zf) goto L_50AAC5;
    goto L_50A9C4;
L_50A9C4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x115u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x814u));
    esp -= 4; M32(esp) = 0x50A9E1u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF74u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50AAC5;
    goto L_50A9F1;
L_50A9F1:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_50AAC5;
    goto L_50A9FA;
L_50A9FA:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.zf) goto L_50AAC5;
    goto L_50AA03;
L_50AA03:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_50AA10;
    goto L_50AA0B;
L_50AA0B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_50AA1B;
L_50AA10:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_50AA19;
    goto L_50AA15;
L_50AA15:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_50AA1B;
L_50AA19:
    eax = (uint32_t)(edi);
L_50AA1B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x50AA2Au; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50AA55;
    goto L_50AA3D;
L_50AA3D:
    eax = (uint32_t)((uint32_t)0x111u);
L_50AA42:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_50AA57;
    goto L_50AA4B;
L_50AA4B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_50AA42;
    goto L_50AA55;
L_50AA55:
    esi = (uint32_t)(logic32(0, &f));
L_50AA57:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50AA63u; SPILL(); f_4CA150(c); RELOAD();
    { uint32_t v_ = 0x31Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50AA73u; SPILL(); f_50A1D0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50AABB;
    goto L_50AA77;
L_50AA77:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFF88u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x112u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFF84u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x8u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x50AAADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x111u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50AAB9u; SPILL(); f_51B100(c); RELOAD();
    goto L_50AADD;
L_50AABB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50AAC3u; SPILL(); f_50A740(c); RELOAD();
    goto L_50AADD;
L_50AAC5:
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x81Cu));
    esp -= 4; M32(esp) = 0x50AAD5u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50AADD;
    goto L_50AAD9;
L_50AAD9:
    TS8((uint32_t)(ebx + 0x3Bu), (uint8_t)((uint8_t)0x1u));
L_50AADD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50AAF5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50AB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50AB00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E530u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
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
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50AB36u; SPILL(); f_50B130(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_50AB4A;
    goto L_50AB3A;
L_50AB3A:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS16((uint32_t)(eax + esi + 0xD4u), (uint16_t)(inc16(TL16((uint32_t)(eax + esi + 0xD4u)), &f)));
    goto L_50AC9C;
L_50AB4A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    esp -= 4; M32(esp) = 0x50AB5Bu; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50AB62u; SPILL(); f_433EE0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50AB6A;
    goto L_50AB68;
L_50AB68:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
L_50AB6A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x4u, &f);
    if (f.zf) goto L_50ABD6;
    goto L_50AB87;
L_50AB87:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x810u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    esp -= 4; M32(esp) = 0x50ABA1u; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50ABA8u; SPILL(); f_433EE0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_50ABB0;
    goto L_50ABAE;
L_50ABAE:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
L_50ABB0:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x50ABD6u; SPILL(); f_5081C0(c); RELOAD();
L_50ABD6:
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x50ABE3u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50ABF5u; SPILL(); f_50B130(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50AC15;
    goto L_50AC07;
L_50AC07:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50AC0Fu; SPILL(); f_4F6DF0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50AC15:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x5Cu; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(add32(ebx, esi, &f));
    TS16((uint32_t)(ebx + 0xD4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0x80u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_50AC5E;
    goto L_50AC30;
L_50AC30:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50AC3Au; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_50AC47;
    goto L_50AC42;
L_50AC42:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_50AC4E;
L_50AC47:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_50AC4E;
    goto L_50AC4C;
L_50AC4C:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_50AC4E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x80u));
    esp -= 4; M32(esp) = 0x50AC5Bu; SPILL(); f_426220(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
L_50AC5E:
    TS32((uint32_t)(ebx + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    (void)sub16(TL16((uint32_t)(esi + 0x80Cu)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_50AC9C;
    goto L_50AC6F;
L_50AC6F:
    (void)sub32(TL32((uint32_t)(esi + 0x894u)), (uint32_t)0x0u, &f);
    TS16((uint32_t)(esi + 0x80Cu), (uint16_t)(((uint16_t)ecx)));
    if (!f.zf) goto L_50AC9C;
    goto L_50AC7F;
L_50AC7F:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(esi + 0x894u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0x890u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax + 0x29ACu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x29ACu)) | (uint8_t)0x1u), &f)));
L_50AC9C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50ACB4u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50ACC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50ACC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E607u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x11Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M8((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x7DAACCu)), eax, &f);
    if (!f.zf) goto L_50AE0D;
    goto L_50AD16;
L_50AD16:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_50AD23;
    goto L_50AD1E;
L_50AD1E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_50AD2E;
L_50AD23:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_50AD2C;
    goto L_50AD28;
L_50AD28:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_50AD2E;
L_50AD2C:
    ecx = (uint32_t)(ebx);
L_50AD2E:
    esp -= 4; M32(esp) = 0x50AD33u; SPILL(); f_4DE1B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50AE07;
    goto L_50AD3B;
L_50AD3B:
    { uint32_t v_ = 0x5CE808u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x50AD47u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50AD59;
    goto L_50AD4B;
L_50AD4B:
    ecx = (uint32_t)((uint32_t)0x5CE814u);
    esp -= 4; M32(esp) = 0x50AD55u; SPILL(); f_4DE1B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50AD60;
    goto L_50AD59;
L_50AD59:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_50B020;
L_50AD60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50AD68u; SPILL(); f_50B130(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x5Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, edi, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50AE00;
    goto L_50AD77;
L_50AD77:
    ecx = (uint32_t)((uint32_t)0x7Cu);
    esp -= 4; M32(esp) = 0x50AD81u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50ADCA;
    goto L_50AD92;
L_50AD92:
    { uint32_t v_ = 0x5CE7C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0x50ADA2u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50ADC6u; SPILL(); f_4FD840(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_50ADCC;
L_50ADCA:
    edi = (uint32_t)(logic32(0, &f));
L_50ADCC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50ADF1;
    goto L_50ADDD;
L_50ADDD:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50ADF1u; SPILL(); f_426270(c); RELOAD();
L_50ADF1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x80u));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x50AE00u; SPILL(); f_42CB70(c); RELOAD();
L_50AE00:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_50B020;
L_50AE07:
    TS32((uint32_t)(0x7DAACCu), (uint32_t)(inc32(TL32((uint32_t)(0x7DAACCu)), &f)));
L_50AE0D:
    { uint32_t v_ = 0x5CDDB4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50AE1Cu; SPILL(); f_491840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50AE36u; SPILL(); f_4C8DC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x7DAACCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_50AE7A;
    goto L_50AE40;
L_50AE40:
    (void)sub8(TL8((uint32_t)(edi + 0x38u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_50AE57;
    goto L_50AE45;
L_50AE45:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912B4u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x38u), (uint8_t)(((uint8_t)eax)));
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x50AE57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50AE57:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50AE65u; SPILL(); f_4C8C10(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50B004;
    goto L_50AE6D;
L_50AE6D:
    eax = (uint32_t)(TL32((uint32_t)(0x7DAACCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x7DAACCu), (uint32_t)(eax));
    goto L_50AE80;
L_50AE7A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
L_50AE80:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_50AFFA;
    goto L_50AE89;
L_50AE89:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50AE91u; SPILL(); f_50B130(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50AEA5u; SPILL(); f_4C92A0(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x38B0u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x50AEB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_50AEC7;
    goto L_50AEBA;
L_50AEBA:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_50AEC7;
    goto L_50AEC0;
L_50AEC0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50AEC7u; SPILL(); f_4C9640(c); RELOAD();
L_50AEC7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50AECEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_50AF5E;
    goto L_50AEDC;
L_50AEDC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x5Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_50AF4D;
    goto L_50AEED;
L_50AEED:
    ecx = (uint32_t)((uint32_t)0x7Cu);
    esp -= 4; M32(esp) = 0x50AEF7u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50AF1B;
    goto L_50AF05;
L_50AF05:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEDCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50AF17u; SPILL(); f_4FD840(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_50AF1D;
L_50AF1B:
    esi = (uint32_t)(logic32(0, &f));
L_50AF1D:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5CE7CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50AF2Eu; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50AF43;
    goto L_50AF32;
L_50AF32:
    { uint32_t v_ = 0x5CE7DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50AF3Fu; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50AF4A;
    goto L_50AF43;
L_50AF43:
    TS32((uint32_t)(esi + 0x74u), (uint32_t)((uint32_t)0x8u));
L_50AF4A:
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)(esi));
L_50AF4D:
    TS32((uint32_t)(0x7DAACCu), (uint32_t)((uint32_t)0x0u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_50B006;
L_50AF5E:
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esp -= 4; M32(esp) = 0x50AF6Eu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50AF86u; SPILL(); f_50B130(c); RELOAD();
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50AFA3;
    goto L_50AF95;
L_50AF95:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50AFA0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50AFA3:
    ecx = (uint32_t)((uint32_t)0x7Cu);
    esp -= 4; M32(esp) = 0x50AFADu; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50AFD1;
    goto L_50AFBB;
L_50AFBB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEDCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50AFCDu; SPILL(); f_4FD840(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_50AFD3;
L_50AFD1:
    ecx = (uint32_t)(logic32(0, &f));
L_50AFD3:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + esi + 0x7Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0x80u));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esp -= 4; M32(esp) = 0x50AFECu; SPILL(); f_42CB70(c); RELOAD();
    TS32((uint32_t)(0x7DAACCu), (uint32_t)((uint32_t)0x0u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_50B006;
L_50AFFA:
    TS32((uint32_t)(0x7DAACCu), (uint32_t)((uint32_t)0x0u));
L_50B004:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_50B006:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50B01E;
    goto L_50B013;
L_50B013:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B01Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50B01E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
L_50B020:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50B038u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50B040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E638u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B06Fu; SPILL(); f_50B130(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_50B10E;
    goto L_50B077;
L_50B077:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x5Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50B10E;
    goto L_50B087;
L_50B087:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0xD4u), (uint16_t)(add16(TL16((uint32_t)(edi + 0xD4u)), ((uint16_t)eax), &f)));
    if (!f.zf) goto L_50B10E;
    goto L_50B095;
L_50B095:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B0A1u; SPILL(); f_4FC530(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(edi + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp -= 4; M32(esp) = 0x50B0B2u; SPILL(); f_4C52A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50B0E0;
    goto L_50B0C0;
L_50B0C0:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_50B0E0;
    goto L_50B0C6;
L_50B0C6:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50B0D5u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50B0E0u; SPILL(); f_42B860(c); RELOAD();
L_50B0E0:
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x80u));
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50B0F7u; SPILL(); f_4261C0(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x50B0FEu; SPILL(); f_4DE000(c); RELOAD();
    esp -= 4; M32(esp) = 0x50B103u; SPILL(); f_4C8F90(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B109u; SPILL(); f_4C8D70(c); RELOAD();
    esp -= 4; M32(esp) = 0x50B10Eu; SPILL(); f_51FD60(c); RELOAD();
L_50B10E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50B130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x88u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
L_50B150:
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_50B15A;
    goto L_50B155;
L_50B155:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_50B161;
L_50B15A:
    (void)sub32(ebx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_50B161;
    goto L_50B15F;
L_50B15F:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_50B161:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_50B16D;
    goto L_50B168;
L_50B168:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_50B17A;
L_50B16D:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_50B177;
    goto L_50B172;
L_50B172:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    goto L_50B17A;
L_50B177:
    ebx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
L_50B17A:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_50B1A3;
    goto L_50B17F;
L_50B17F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_50B194;
    goto L_50B185;
L_50B185:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
L_50B187:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_50B1A0;
    goto L_50B18E;
L_50B18E:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) goto L_50B187;
    goto L_50B194;
L_50B194:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50B1A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_50B1A3:
    edx = (uint32_t)(inc32(edx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x5Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_50B1B7;
    goto L_50B1AF;
L_50B1AF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_50B150;
L_50B1B7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50B1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x50B1DEu; SPILL(); f_50B130(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_50B206;
    goto L_50B1E2;
L_50B1E2:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x5Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + esi + 0x7Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50B206;
    goto L_50B1ED;
L_50B1ED:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50B1FE;
    goto L_50B1F4;
L_50B1F4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2F49u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_50B206;
    goto L_50B1FE;
L_50B1FE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50B206:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50B210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B210:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_50B223;
    goto L_50B21E;
L_50B21E:
    c->xmm[0] = c->xmm[2];
    goto L_50B22C;
L_50B223:
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx*8 + 0xECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_50B22C:
    (void)sub8(TL8((uint32_t)(eax + 0x23u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_50B24E;
    goto L_50B232;
L_50B232:
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50B251;
    goto L_50B238;
L_50B238:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B251;
    goto L_50B242;
L_50B242:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B251;
    goto L_50B24E;
L_50B24E:
    c->xmm[0] = c->xmm[2];
L_50B251:
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    esp += 4; SPILL(); return;
}

void f_50B260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B260:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_50B273;
    goto L_50B26E;
L_50B26E:
    c->xmm[0] = c->xmm[2];
    goto L_50B27C;
L_50B273:
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx*8 + 0xECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_50B27C:
    (void)sub8(TL8((uint32_t)(eax + 0x23u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_50B29E;
    goto L_50B282;
L_50B282:
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50B2A1;
    goto L_50B288;
L_50B288:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B2A1;
    goto L_50B292;
L_50B292:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B2A1;
    goto L_50B29E;
L_50B29E:
    c->xmm[0] = c->xmm[2];
L_50B2A1:
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    esp += 4; SPILL(); return;
}

void f_50B2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B2B0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_50B2C3;
    goto L_50B2BE;
L_50B2BE:
    c->xmm[0] = c->xmm[2];
    goto L_50B2CC;
L_50B2C3:
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx*8 + 0xF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_50B2CC:
    (void)sub8(TL8((uint32_t)(eax + 0x23u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_50B2EE;
    goto L_50B2D2;
L_50B2D2:
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50B2F1;
    goto L_50B2D8;
L_50B2D8:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B2F1;
    goto L_50B2E2;
L_50B2E2:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B2F1;
    goto L_50B2EE;
L_50B2EE:
    c->xmm[0] = c->xmm[2];
L_50B2F1:
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    esp += 4; SPILL(); return;
}

void f_50B300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B300:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_50B313;
    goto L_50B30E;
L_50B30E:
    c->xmm[0] = c->xmm[2];
    goto L_50B31C;
L_50B313:
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx*8 + 0xF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_50B31C:
    (void)sub8(TL8((uint32_t)(eax + 0x23u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_50B33E;
    goto L_50B322;
L_50B322:
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50B341;
    goto L_50B328;
L_50B328:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B341;
    goto L_50B332;
L_50B332:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B341;
    goto L_50B33E;
L_50B33E:
    c->xmm[0] = c->xmm[2];
L_50B341:
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    esp += 4; SPILL(); return;
}

void f_50B350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B350:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_50B363;
    goto L_50B35E;
L_50B35E:
    c->xmm[1] = c->xmm[2];
    goto L_50B36C;
L_50B363:
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx*8 + 0xECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_50B36C:
    (void)sub8(TL8((uint32_t)(eax + 0x23u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_50B396;
    goto L_50B372;
L_50B372:
    (void)sub8(TL8((uint32_t)(ecx + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50B38E;
    goto L_50B378;
L_50B378:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B38E;
    goto L_50B382;
L_50B382:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_50B396;
    goto L_50B38E;
L_50B38E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_50B396;
    goto L_50B393;
L_50B393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_50B396:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x78u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B3A8;
    goto L_50B39C;
L_50B39C:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x7Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B3A8;
    goto L_50B3A2;
L_50B3A2:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_50B3A8:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_50B3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B3B0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_50B3C3;
    goto L_50B3BE;
L_50B3BE:
    c->xmm[1] = c->xmm[2];
    goto L_50B3CC;
L_50B3C3:
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx*8 + 0xECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_50B3CC:
    (void)sub8(TL8((uint32_t)(eax + 0x23u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_50B3F6;
    goto L_50B3D2;
L_50B3D2:
    (void)sub8(TL8((uint32_t)(ecx + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50B3EE;
    goto L_50B3D8;
L_50B3D8:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B3EE;
    goto L_50B3E2;
L_50B3E2:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_50B3F6;
    goto L_50B3EE;
L_50B3EE:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_50B3F6;
    goto L_50B3F3;
L_50B3F3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_50B3F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x90u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B40E;
    goto L_50B3FF;
L_50B3FF:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x92u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B40E;
    goto L_50B408;
L_50B408:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_50B40E:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_50B420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B420:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_50B433;
    goto L_50B42E;
L_50B42E:
    c->xmm[1] = c->xmm[2];
    goto L_50B43C;
L_50B433:
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx*8 + 0xF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_50B43C:
    (void)sub8(TL8((uint32_t)(eax + 0x23u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_50B466;
    goto L_50B442;
L_50B442:
    (void)sub8(TL8((uint32_t)(ecx + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50B45E;
    goto L_50B448;
L_50B448:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B45E;
    goto L_50B452;
L_50B452:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_50B466;
    goto L_50B45E;
L_50B45E:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_50B466;
    goto L_50B463;
L_50B463:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_50B466:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xA8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B47E;
    goto L_50B46F;
L_50B46F:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xAAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B47E;
    goto L_50B478;
L_50B478:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_50B47E:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_50B490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B490:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_50B4A3;
    goto L_50B49E;
L_50B49E:
    c->xmm[1] = c->xmm[2];
    goto L_50B4AC;
L_50B4A3:
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx*8 + 0xF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_50B4AC:
    (void)sub8(TL8((uint32_t)(eax + 0x23u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_50B4D6;
    goto L_50B4B2;
L_50B4B2:
    (void)sub8(TL8((uint32_t)(ecx + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50B4CE;
    goto L_50B4B8;
L_50B4B8:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_50B4CE;
    goto L_50B4C2;
L_50B4C2:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_50B4D6;
    goto L_50B4CE;
L_50B4CE:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_50B4D6;
    goto L_50B4D3;
L_50B4D3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_50B4D6:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xC0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B4EE;
    goto L_50B4DF;
L_50B4DF:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0xC2u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_50B4EE;
    goto L_50B4E8;
L_50B4E8:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_50B4EE:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_50B500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E673u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CE878u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x50B53Eu; SPILL(); f_506330(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50B5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B5A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CFD1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5CE864u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B5D7u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50B600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E673u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CE878u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x50B63Eu; SPILL(); f_506330(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    if (f.zf) goto L_50B65F;
    goto L_50B651;
L_50B651:
    { uint32_t v_ = 0x278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B65Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50B65F:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50B680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E6A3u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CE878u));
    esp -= 4; M32(esp) = 0x50B6CBu; SPILL(); f_5064A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x26Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x270u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x274u), (uint8_t)((uint8_t)0x0u));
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

void f_50B710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B710:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50B726;
    goto L_50B71B;
L_50B71B:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x50B722u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50B761;
    goto L_50B726;
L_50B726:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x26Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_50B761;
    goto L_50B731;
L_50B731:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50B751;
    goto L_50B73D;
L_50B73D:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B74Bu; SPILL(); f_5065A0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50B751:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B761u; SPILL(); f_5065A0(c); RELOAD();
L_50B761:
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50B770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B770:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ecx + 0x9E4u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)(ecx + 0x10u));
    ebx = (uint32_t)((uint32_t)(edi + 0x8u));
L_50B790:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(edi));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50B7A5;
    goto L_50B7A1;
L_50B7A1:
    eax = (uint32_t)(logic32(0, &f));
    goto L_50B7A8;
L_50B7A5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax)));
L_50B7A8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x50B7B3u; SPILL(); f_5065A0(c); RELOAD();
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x278u, &f));
    (void)sub32(ebx, (uint32_t)0x18u, &f);
    if (f.cf) goto L_50B790;
    goto L_50B7C2;
L_50B7C2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50B7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B7D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x9E4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    if (f.zf) goto L_50B856;
    goto L_50B7E7;
L_50B7E7:
    esi = (uint32_t)((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
L_50B7F1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50B802;
    goto L_50B7F7;
L_50B7F7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50B7FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50B82C;
    goto L_50B802;
L_50B802:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_50B82C;
    goto L_50B80D;
L_50B80D:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50B81D;
    goto L_50B819;
L_50B819:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50B821;
L_50B81D:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_50B821:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B82Cu; SPILL(); f_5065A0(c); RELOAD();
L_50B82C:
    edi = (uint32_t)((uint32_t)(esi + 0x34u));
    ebx = (uint32_t)((uint32_t)0x17u);
L_50B834:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50B842u; SPILL(); f_4DF220(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50B834;
    goto L_50B84A;
L_50B84A:
    esi = (uint32_t)(add32(esi, (uint32_t)0x278u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50B7F1;
    goto L_50B856;
L_50B856:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50B860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_50B89E;
    goto L_50B86D;
L_50B86D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9E0u)));
    f.cf = (eax >> (ecx & 31)) & 1;
    eax = (uint32_t)(eax | (1u << (ecx & 31)));
    TS32((uint32_t)(esi + 0x9E0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50B88B;
    goto L_50B887;
L_50B887:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50B88F;
L_50B88B:
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
L_50B88F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x27u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF2u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(ecx + 0x27u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x50B89Eu; SPILL(); f_50B970(c); RELOAD();
L_50B89E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50B8ACu; SPILL(); f_50B9D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50B8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B8C0:
    edx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_50B957;
    goto L_50B8D1;
L_50B8D1:
    (void)sub8(TL8((uint32_t)(edx + 0x4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_50B8DC;
    goto L_50B8D8;
L_50B8D8:
    edi = (uint32_t)(logic32(0, &f));
    goto L_50B8DF;
L_50B8DC:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
L_50B8DF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x27u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_50B8F3;
    goto L_50B8EA;
L_50B8EA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x27u), (uint8_t)(((uint8_t)ecx)));
L_50B8F3:
    (void)sub8(TL8((uint32_t)(edx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50B8FD;
    goto L_50B8F9;
L_50B8F9:
    edi = (uint32_t)(logic32(0, &f));
    goto L_50B900;
L_50B8FD:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
L_50B900:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x27u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_50B914;
    goto L_50B90B;
L_50B90B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x27u), (uint8_t)(((uint8_t)ecx)));
L_50B914:
    (void)sub8(TL8((uint32_t)(edx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50B91E;
    goto L_50B91A;
L_50B91A:
    edi = (uint32_t)(logic32(0, &f));
    goto L_50B921;
L_50B91E:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
L_50B921:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x27u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_50B935;
    goto L_50B92C;
L_50B92C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x27u), (uint8_t)(((uint8_t)ecx)));
L_50B935:
    (void)sub8(TL8((uint32_t)(edx + 0x4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_50B940;
    goto L_50B93C;
L_50B93C:
    edx = (uint32_t)(logic32(0, &f));
    goto L_50B943;
L_50B940:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
L_50B943:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x27u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_50B957;
    goto L_50B94E;
L_50B94E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x1u), &f));
    TS8((uint32_t)(edx + 0x27u), (uint8_t)(((uint8_t)ecx)));
L_50B957:
    TS32((uint32_t)(esi + 0x9E0u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50B970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B970:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x8u));
L_50B980:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50B98F;
    goto L_50B98B;
L_50B98B:
    edi = (uint32_t)(logic32(0, &f));
    goto L_50B997;
L_50B98F:
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax)));
L_50B997:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x27u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_50B9BA;
    goto L_50B9A0;
L_50B9A0:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B9ACu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50B9BA;
    goto L_50B9B0;
L_50B9B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x27u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF2u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(edi + 0x27u), (uint8_t)(((uint8_t)eax)));
L_50B9BA:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(esi, (uint32_t)0x18u, &f);
    if (f.cf) goto L_50B980;
    goto L_50B9C3;
L_50B9C3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50B9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50B9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_50BA68;
    goto L_50B9E9;
L_50B9E9:
    esi = (uint32_t)((uint32_t)(ebx + 0x10u));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_50B9F1:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50B9FDu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50BA53;
    goto L_50BA01;
L_50BA01:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50BA12;
    goto L_50BA07;
L_50BA07:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50BA0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50BA3C;
    goto L_50BA12;
L_50BA12:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_50BA3C;
    goto L_50BA1D;
L_50BA1D:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50BA2D;
    goto L_50BA29;
L_50BA29:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50BA31;
L_50BA2D:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_50BA31:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50BA3Cu; SPILL(); f_5065A0(c); RELOAD();
L_50BA3C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50BA53;
    goto L_50BA42;
L_50BA42:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x50BA53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50BA53:
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x278u, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_50B9F1;
    goto L_50BA5F;
L_50BA5F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50BA68:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50BA74u; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50BA9F;
    goto L_50BA78;
L_50BA78:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x50BA85u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50BA9F;
    goto L_50BA8C;
L_50BA8C:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x50BA9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50BA9F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50BAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50BAB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_50BB27;
    goto L_50BAC0;
L_50BAC0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)(edx + 0x10u));
    edi = (uint32_t)((uint32_t)0x4u);
L_50BAD0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50BAE1;
    goto L_50BAD6;
L_50BAD6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50BADDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50BB0B;
    goto L_50BAE1;
L_50BAE1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_50BB0B;
    goto L_50BAEC;
L_50BAEC:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50BAFC;
    goto L_50BAF8;
L_50BAF8:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50BB00;
L_50BAFC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_50BB00:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50BB0Bu; SPILL(); f_5065A0(c); RELOAD();
L_50BB0B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50BB14;
    goto L_50BB11;
L_50BB11:
    TS8((uint32_t)(eax + 0x14u), (uint8_t)(((uint8_t)ebx)));
L_50BB14:
    esi = (uint32_t)(add32(esi, (uint32_t)0x278u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50BAD0;
    goto L_50BB1F;
L_50BB1F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50BB27:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    esp -= 4; M32(esp) = 0x50BB34u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50BB41;
    goto L_50BB3B;
L_50BB3B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)(((uint8_t)eax)));
L_50BB41:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50BB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50BB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0xE0u, &f));
    edi = (uint32_t)((uint32_t)0x4u);
L_50BB70:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFF30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50BB85;
    goto L_50BB7A;
L_50BB7A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50BB81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50BBB6;
    goto L_50BB85;
L_50BB85:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_50BBB6;
    goto L_50BB90;
L_50BB90:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50BBA0;
    goto L_50BB9C;
L_50BB9C:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50BBA4;
L_50BBA0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_50BBA4:
    TS32((uint32_t)(esi + 0xFFFFFF30u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFF28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50BBB6u; SPILL(); f_5065A0(c); RELOAD();
L_50BBB6:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_50BBCF;
    goto L_50BBBA;
L_50BBBA:
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) | (uint16_t)0x4u), &f)));
    TS16((uint32_t)(esi + 0x18u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x18u)) | (uint16_t)0x4u), &f)));
    TS16((uint32_t)(esi + 0x30u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x30u)) | (uint16_t)0x4u), &f)));
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x48u)) | (uint16_t)0x4u), &f)));
    goto L_50BBE3;
L_50BBCF:
    eax = (uint32_t)((uint32_t)0xFFFBu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    TS16((uint32_t)(esi + 0x18u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x18u)) & ((uint16_t)eax)), &f)));
    TS16((uint32_t)(esi + 0x30u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x30u)) & ((uint16_t)eax)), &f)));
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x48u)) & ((uint16_t)eax)), &f)));
L_50BBE3:
    esi = (uint32_t)(add32(esi, (uint32_t)0x278u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50BB70;
    goto L_50BBEE;
L_50BBEE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50BEA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50BEA4:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(esi + 0xBC320050u)) * (int32_t)(uint32_t)0xBCEB0050u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x3B0050BDu), (uint8_t)(add8(TL8((uint32_t)(edx + 0x3B0050BDu)), ((uint8_t)(ecx >> 8)), &f)));
    esp = (uint32_t)((uint32_t)0xBC510050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0xFFFFFFBCu), (uint8_t)(add8(TL8((uint32_t)(edi + 0xFFFFFFBCu)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0xFFFFFFBCu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xFFFFFFBCu)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(eax >> 8)), &f)));
    esp = (uint32_t)((uint32_t)0xBC570050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0xFFFFFFBCu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xFFFFFFBCu)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xFA0050BCu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xFA0050BCu)), ((uint8_t)eax), &f)));
    esp = (uint32_t)((uint32_t)0xBD100050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)(eax >> 8)), &f)));
    ebp = (uint32_t)((uint32_t)0xBD3C0050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xCF0050BDu), (uint8_t)(add8(TL8((uint32_t)(ecx + 0xCF0050BDu)), ((uint8_t)(ebx >> 8)), &f)));
    ebp = (uint32_t)((uint32_t)0xBDE50050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)(ebx >> 8)), &f));
    ebp = (uint32_t)((uint32_t)0xBC990050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0xC50050BCu), (uint8_t)(add8(TL8((uint32_t)(edi + 0xC50050BCu)), ((uint8_t)(ecx >> 8)), &f)));
    esp = (uint32_t)((uint32_t)0xBCDB0050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xA90050BCu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xA90050BCu)), ((uint8_t)edx), &f)));
    esp = (uint32_t)((uint32_t)0xBCBF0050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)edx), &f)) << 8);
    esp = (uint32_t)((uint32_t)0xBD520050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xFFFFFFBDu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFBDu)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xFFFFFFBDu), (uint8_t)(add8(TL8((uint32_t)(esi + 0xFFFFFFBDu)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + edi*4 + 0xBE110050u), (uint8_t)(add8(TL8((uint32_t)(ebp + edi*4 + 0xBE110050u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(eax >> 8)), &f)));
    esi = (uint32_t)((uint32_t)0xBE3D0050u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xFFFFFFBEu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xFFFFFFBEu)), ((uint8_t)edx), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xFFFFFFBEu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFBEu)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x50BEu), (uint8_t)(add8(TL8((uint32_t)(esi + 0x50BEu)), ((uint8_t)ebx), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    TS8((uint32_t)(0x25250225u), (uint8_t)(add8(TL8((uint32_t)(0x25250225u)), ((uint8_t)(eax >> 8)), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2020225u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xA090825u), &f));
    esp = (uint32_t)(logic32((uint32_t)(esp | TL32((uint32_t)(0x25252525u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2012525u), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax)), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1012525u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(0x25252525u), (uint32_t)(add32(TL32((uint32_t)(0x25252525u)), esp, &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25012501u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xD0C0125u), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    { f.zf = 1; eax = (uint32_t)(0xFFFFFFFFu); }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(adc8(TL8((uint32_t)(ecx)), ((uint8_t)edx), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)edx), TL8((uint32_t)(ebx)), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x15u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS8((uint32_t)(ecx), (uint8_t)(sbb8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), (uint8_t)0x1Du, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set ds */ }
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) & ((uint8_t)(eax >> 8))), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & TL8((uint32_t)(ebx))), &f)) << 8);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xCCCC2425u), &f));
    SPILL(); rt_int3(c, 0x50BFD4u);
    { SPILL(); rt_call(c, 0x50BFD5u); return; }
}

void f_50BF3C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50BF3C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x7060000u)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    TS8((uint32_t)(0x25250225u), (uint8_t)(add8(TL8((uint32_t)(0x25250225u)), ((uint8_t)(eax >> 8)), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2020225u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xA090825u), &f));
    esp = (uint32_t)(logic32((uint32_t)(esp | TL32((uint32_t)(0x25252525u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2012525u), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax)), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax)), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1012525u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(0x25252525u), (uint32_t)(add32(TL32((uint32_t)(0x25252525u)), esp, &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25012501u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xD0C0125u), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    { f.zf = 1; eax = (uint32_t)(0xFFFFFFFFu); }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(adc8(TL8((uint32_t)(ecx)), ((uint8_t)edx), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)edx), TL8((uint32_t)(ebx)), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x15u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS8((uint32_t)(ecx), (uint8_t)(sbb8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), (uint8_t)0x1Du, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set ds */ }
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) & ((uint8_t)(eax >> 8))), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & TL8((uint32_t)(ebx))), &f)) << 8);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x25252525u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xCCCC2425u), &f));
    SPILL(); rt_int3(c, 0x50BFD4u);
    { SPILL(); rt_call(c, 0x50BFD5u); return; }
}

void f_50BFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50BFE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_50C083;
    goto L_50BFFD;
L_50BFFD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x10u));
    edi = (uint32_t)((uint32_t)0x4u);
L_50C007:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50C018;
    goto L_50C00D;
L_50C00D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50C014u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50C042;
    goto L_50C018;
L_50C018:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_50C042;
    goto L_50C023;
L_50C023:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50C033;
    goto L_50C02F;
L_50C02F:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50C037;
L_50C033:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_50C037:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C042u; SPILL(); f_5065A0(c); RELOAD();
L_50C042:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50C070;
    goto L_50C048;
L_50C048:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x50C070u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50C070:
    esi = (uint32_t)(add32(esi, (uint32_t)0x278u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50C007;
    goto L_50C07B;
L_50C07B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50C083:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esp -= 4; M32(esp) = 0x50C090u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50C0BF;
    goto L_50C097;
L_50C097:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x50C0BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50C0BF:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50C0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50C0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_50C13F;
    goto L_50C0DF;
L_50C0DF:
    esi = (uint32_t)((uint32_t)(edx + 0x10u));
    edi = (uint32_t)((uint32_t)0x4u);
L_50C0E7:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50C0F8;
    goto L_50C0ED;
L_50C0ED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50C0F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50C122;
    goto L_50C0F8;
L_50C0F8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_50C122;
    goto L_50C103;
L_50C103:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50C113;
    goto L_50C10F;
L_50C10F:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50C117;
L_50C113:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_50C117:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C122u; SPILL(); f_5065A0(c); RELOAD();
L_50C122:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50C12D;
    goto L_50C128;
L_50C128:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x50C12Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50C12D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x278u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50C0E7;
    goto L_50C138;
L_50C138:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_50C13F:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    esp -= 4; M32(esp) = 0x50C14Cu; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50C158;
    goto L_50C153;
L_50C153:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x50C158u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50C158:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50C160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50C160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_50C1DA;
    goto L_50C170;
L_50C170:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)(edx + 0x10u));
    edi = (uint32_t)((uint32_t)0x4u);
L_50C180:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50C191;
    goto L_50C186;
L_50C186:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x50C18Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50C1BB;
    goto L_50C191;
L_50C191:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_50C1BB;
    goto L_50C19C;
L_50C19C:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50C1AC;
    goto L_50C1A8;
L_50C1A8:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50C1B0;
L_50C1AC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8u)));
L_50C1B0:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C1BBu; SPILL(); f_5065A0(c); RELOAD();
L_50C1BB:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50C1C7;
    goto L_50C1C1;
L_50C1C1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x50C1C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50C1C7:
    esi = (uint32_t)(add32(esi, (uint32_t)0x278u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50C180;
    goto L_50C1D2;
L_50C1D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_50C1DA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x278u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    esp -= 4; M32(esp) = 0x50C1E7u; SPILL(); f_50B710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50C1F6;
    goto L_50C1EE;
L_50C1EE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x50C1F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50C1F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_50C200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50C200:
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
    { uint32_t v_ = 0x59E7B2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_50C266;
    goto L_50C24D;
L_50C24D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C254u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C25Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C263u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C266:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C273u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C27Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C281u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C28Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C2A9;
    goto L_50C2A0;
L_50C2A0:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C2A7u; SPILL(); f_4FC300(c); RELOAD();
    goto L_50C2AB;
L_50C2A9:
    eax = (uint32_t)(logic32(0, &f));
L_50C2AB:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x791274u), (uint32_t)(eax));
    if (!f.zf) goto L_50C2D9;
    goto L_50C2C0;
L_50C2C0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C2C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C2CFu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C2D6u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C2D9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C2E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C2E7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C2EEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C2FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C337;
    goto L_50C30D;
L_50C30D:
    ecx = (uint32_t)((uint32_t)(eax + 0x1Cu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5CC220u));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax + 0x18u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x50C323u; SPILL(); f_4631B0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    memcpy(MEM + (uint32_t)(eax + 0x8u), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    goto L_50C339;
L_50C337:
    eax = (uint32_t)(logic32(0, &f));
L_50C339:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x7912ACu), (uint32_t)(eax));
    if (!f.zf) goto L_50C367;
    goto L_50C34E;
L_50C34E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C355u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C35Du; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C364u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C367:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C36Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x898u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C378u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C37Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C38Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x3u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C3A7;
    goto L_50C39E;
L_50C39E:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C3A5u; SPILL(); f_507870(c); RELOAD();
    goto L_50C3A9;
L_50C3A7:
    eax = (uint32_t)(logic32(0, &f));
L_50C3A9:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x791294u), (uint32_t)(eax));
    if (!f.zf) goto L_50C3D7;
    goto L_50C3BE;
L_50C3BE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C3C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C3CDu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C3D4u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C3D7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C3DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C3E5u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C3ECu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C3F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x4u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50C43B;
    goto L_50C407;
L_50C407:
    { uint32_t v_ = 0x12D687u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x4FC100u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x7FFFFFFFu));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x4FC0C0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x12D687u));
    esp -= 4; M32(esp) = 0x50C42Cu; SPILL(); f_4FC0C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x79126Cu), (uint32_t)((uint32_t)0x0u));
    goto L_50C43D;
L_50C43B:
    edi = (uint32_t)(logic32(0, &f));
L_50C43D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x7912A8u), (uint32_t)(edi));
    if (!f.zf) goto L_50C46C;
    goto L_50C453;
L_50C453:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C45Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C462u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C469u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C46C:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C479u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x3928u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C483u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C48Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C498u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C4B2;
    goto L_50C4A9;
L_50C4A9:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C4B0u; SPILL(); f_4C8980(c); RELOAD();
    goto L_50C4B4;
L_50C4B2:
    eax = (uint32_t)(logic32(0, &f));
L_50C4B4:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x791298u), (uint32_t)(eax));
    if (!f.zf) goto L_50C4E2;
    goto L_50C4C9;
L_50C4C9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C4D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C4D8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C4DFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C4E2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C4E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C4F3u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C4FAu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C508u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C522;
    goto L_50C519;
L_50C519:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C520u; SPILL(); f_4C96F0(c); RELOAD();
    goto L_50C524;
L_50C522:
    eax = (uint32_t)(logic32(0, &f));
L_50C524:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x791278u), (uint32_t)(eax));
    if (!f.zf) goto L_50C552;
    goto L_50C539;
L_50C539:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C540u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C548u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C54Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C552:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C559u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C560u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C567u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C574u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x7u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50C5A0;
    goto L_50C582;
L_50C582:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    goto L_50C5A2;
L_50C5A0:
    edi = (uint32_t)(logic32(0, &f));
L_50C5A2:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x7912B8u), (uint32_t)(edi));
    if (!f.zf) goto L_50C5D1;
    goto L_50C5B8;
L_50C5B8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C5BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C5C7u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C5CEu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C5D1:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C5DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C5E5u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C5ECu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C5FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C614;
    goto L_50C60B;
L_50C60B:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C612u; SPILL(); f_4FCDE0(c); RELOAD();
    goto L_50C616;
L_50C614:
    eax = (uint32_t)(logic32(0, &f));
L_50C616:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x79127Cu), (uint32_t)(eax));
    if (!f.zf) goto L_50C644;
    goto L_50C62B;
L_50C62B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C632u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C63Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C641u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C644:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C64Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x29F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C655u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C65Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C66Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x9u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C684;
    goto L_50C67B;
L_50C67B:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C682u; SPILL(); f_4EED20(c); RELOAD();
    goto L_50C686;
L_50C684:
    eax = (uint32_t)(logic32(0, &f));
L_50C686:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x791284u), (uint32_t)(eax));
    if (!f.zf) goto L_50C6B4;
    goto L_50C69B;
L_50C69B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C6A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C6AAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C6B1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C6B4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C6BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2B860u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C6C5u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C6CCu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C6DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xAu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C6F4;
    goto L_50C6EB;
L_50C6EB:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C6F2u; SPILL(); f_51ED80(c); RELOAD();
    goto L_50C6F6;
L_50C6F4:
    eax = (uint32_t)(logic32(0, &f));
L_50C6F6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x791288u), (uint32_t)(eax));
    if (!f.zf) goto L_50C724;
    goto L_50C70B;
L_50C70B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C712u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C71Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C721u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C724:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C72Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C735u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C73Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C74Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xBu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C764;
    goto L_50C75B;
L_50C75B:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C762u; SPILL(); f_4E8570(c); RELOAD();
    goto L_50C766;
L_50C764:
    eax = (uint32_t)(logic32(0, &f));
L_50C766:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x791280u), (uint32_t)(eax));
    if (!f.zf) goto L_50C794;
    goto L_50C77B;
L_50C77B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C782u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C78Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C791u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C794:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C79Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C7A2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C7A9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C7B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xCu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C7D1;
    goto L_50C7C8;
L_50C7C8:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C7CFu; SPILL(); f_5271F0(c); RELOAD();
    goto L_50C7D3;
L_50C7D1:
    eax = (uint32_t)(logic32(0, &f));
L_50C7D3:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x79128Cu), (uint32_t)(eax));
    if (!f.zf) goto L_50C801;
    goto L_50C7E8;
L_50C7E8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C7EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C7F7u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C7FEu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C801:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C808u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C80Fu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C816u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C823u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xDu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50C84E;
    goto L_50C831;
L_50C831:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_50C850;
L_50C84E:
    edi = (uint32_t)(logic32(0, &f));
L_50C850:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x79129Cu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x50C865u; SPILL(); f_4FD3C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50C887;
    goto L_50C86E;
L_50C86E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C875u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C87Du; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C884u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C887:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C894u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x3990u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C89Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C8A5u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50C8B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xEu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50C8C9;
    goto L_50C8C0;
L_50C8C0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50C8C7u; SPILL(); f_482E00(c); RELOAD();
    goto L_50C8CB;
L_50C8C9:
    eax = (uint32_t)(logic32(0, &f));
L_50C8CB:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(0x7912B0u), (uint32_t)(eax));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_50C908;
    goto L_50C8DF;
L_50C8DF:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_50C915;
    goto L_50C8F1;
L_50C8F1:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_50C908:
    eax = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.cf) goto L_50C915;
    goto L_50C912;
L_50C912:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_50C915:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50C930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50C930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E839u; esp -= 4; M32(esp) = v_; }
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
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_50C980;
    goto L_50C967;
L_50C967:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50C96Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50C976u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C97Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50C980:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50C98Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50C994u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C99Bu; SPILL(); f_4DFE70(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50C9ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50C9CA;
    goto L_50C9BC;
L_50C9BC:
    { uint32_t v_ = 0x5CE8ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50C9C8u; SPILL(); f_4EBB30(c); RELOAD();
    goto L_50C9CC;
L_50C9CA:
    eax = (uint32_t)(logic32(0, &f));
L_50C9CC:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x414000u);
    esp -= 4; M32(esp) = 0x50C9EDu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x531000u);
    esp -= 4; M32(esp) = 0x50CA05u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1B0010u);
    esp -= 4; M32(esp) = 0x50CA1Du; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A68u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x442000u);
    esp -= 4; M32(esp) = 0x50CA35u; SPILL(); f_4EBC30(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x5CE8ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CA4Cu; SPILL(); f_4EC270(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50CA6E;
    goto L_50CA55;
L_50CA55:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50CA5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50CA64u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CA6Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50CA6E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50CA75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CA7Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CA83u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50CA8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50CAAC;
    goto L_50CA9E;
L_50CA9E:
    { uint32_t v_ = 0x5CE8B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CAAAu; SPILL(); f_4EBB30(c); RELOAD();
    goto L_50CAAE;
L_50CAAC:
    eax = (uint32_t)(logic32(0, &f));
L_50CAAE:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD56Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x4250000u);
    esp -= 4; M32(esp) = 0x50CACFu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD580u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x8270000u);
    esp -= 4; M32(esp) = 0x50CAE7u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD524u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2280000u);
    esp -= 4; M32(esp) = 0x50CAFFu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD538u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1260000u);
    esp -= 4; M32(esp) = 0x50CB17u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1B0010u);
    esp -= 4; M32(esp) = 0x50CB2Fu; SPILL(); f_4EBC30(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x5CE8B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CB46u; SPILL(); f_4EC270(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50CB68;
    goto L_50CB4F;
L_50CB4F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50CB56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50CB5Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CB65u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50CB68:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50CB6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CB76u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CB7Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50CB87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50CBA6;
    goto L_50CB98;
L_50CB98:
    { uint32_t v_ = 0x5CE8B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CBA4u; SPILL(); f_4EBB30(c); RELOAD();
    goto L_50CBA8;
L_50CBA6:
    eax = (uint32_t)(logic32(0, &f));
L_50CBA8:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xD2000u);
    esp -= 4; M32(esp) = 0x50CBC9u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1B0010u);
    esp -= 4; M32(esp) = 0x50CBE1u; SPILL(); f_4EBC30(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x5CE8B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CBF8u; SPILL(); f_4EC270(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50CC1A;
    goto L_50CC01;
L_50CC01:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50CC08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50CC10u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CC17u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50CC1A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50CC21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CC28u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CC2Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50CC39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50CC58;
    goto L_50CC4A;
L_50CC4A:
    { uint32_t v_ = 0x5CE880u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CC56u; SPILL(); f_4EBB30(c); RELOAD();
    goto L_50CC5A;
L_50CC58:
    eax = (uint32_t)(logic32(0, &f));
L_50CC5A:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xD0010u);
    esp -= 4; M32(esp) = 0x50CC7Bu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9AB0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1B8000u);
    esp -= 4; M32(esp) = 0x50CC93u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE88Cu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x428000u);
    esp -= 4; M32(esp) = 0x50CCABu; SPILL(); f_4EBC30(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x5CE880u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CCC2u; SPILL(); f_4EC270(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50CCE4;
    goto L_50CCCB;
L_50CCCB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50CCD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50CCDAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CCE1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50CCE4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50CCEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CCF2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CCF9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50CD03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50CD22;
    goto L_50CD14;
L_50CD14:
    { uint32_t v_ = 0x5CE898u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CD20u; SPILL(); f_4EBB30(c); RELOAD();
    goto L_50CD24;
L_50CD22:
    eax = (uint32_t)(logic32(0, &f));
L_50CD24:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD56Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x4250000u);
    esp -= 4; M32(esp) = 0x50CD45u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD580u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x8270000u);
    esp -= 4; M32(esp) = 0x50CD5Du; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD524u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2280000u);
    esp -= 4; M32(esp) = 0x50CD75u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD538u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1260000u);
    esp -= 4; M32(esp) = 0x50CD8Du; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1B0010u);
    esp -= 4; M32(esp) = 0x50CDA5u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x591000u);
    esp -= 4; M32(esp) = 0x50CDBDu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A68u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xD2000u);
    esp -= 4; M32(esp) = 0x50CDD5u; SPILL(); f_4EBC30(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x5CE898u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CDECu; SPILL(); f_4EC270(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50CE0E;
    goto L_50CDF5;
L_50CDF5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50CDFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50CE04u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CE0Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50CE0E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50CE15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CE1Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CE23u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50CE2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50CE4C;
    goto L_50CE3E;
L_50CE3E:
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CE4Au; SPILL(); f_4EBB30(c); RELOAD();
    goto L_50CE4E;
L_50CE4C:
    eax = (uint32_t)(logic32(0, &f));
L_50CE4E:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD56Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x4250000u);
    esp -= 4; M32(esp) = 0x50CE6Fu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD580u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x8270000u);
    esp -= 4; M32(esp) = 0x50CE87u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD524u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2280000u);
    esp -= 4; M32(esp) = 0x50CE9Fu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD538u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1260000u);
    esp -= 4; M32(esp) = 0x50CEB7u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1B0010u);
    esp -= 4; M32(esp) = 0x50CECFu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A68u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xD2000u);
    esp -= 4; M32(esp) = 0x50CEE7u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A80u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x484000u);
    esp -= 4; M32(esp) = 0x50CEFFu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE8A0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x584000u);
    esp -= 4; M32(esp) = 0x50CF17u; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9A5Cu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x91000u);
    esp -= 4; M32(esp) = 0x50CF2Fu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE8FCu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x591000u);
    esp -= 4; M32(esp) = 0x50CF47u; SPILL(); f_4EBC30(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x5C9AD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CF5Eu; SPILL(); f_4EC270(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50CF80;
    goto L_50CF67;
L_50CF67:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50CF6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x50CF76u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CF7Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50CF80:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50CF87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CF8Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50CF95u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50CF9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50CFBC;
    goto L_50CFAC;
L_50CFAC:
    { uint32_t v_ = 0x5CE908u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50CFB8u; SPILL(); f_4EBB30(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_50CFBE;
L_50CFBC:
    esi = (uint32_t)(logic32(0, &f));
L_50CFBE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CD5F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xD0010u);
    esp -= 4; M32(esp) = 0x50CFDCu; SPILL(); f_4EBC30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x761114u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE908u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50CFF1u; SPILL(); f_4EC270(c); RELOAD();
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

void f_50D010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E876u; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912B4u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x791290u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x50D04Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp -= 4; M32(esp) = 0x50D053u; SPILL(); f_4DEB40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x760EDCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50D07F;
    goto L_50D05C;
L_50D05C:
    { uint32_t v_ = 0x426270u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D06Fu; SPILL(); f_565DF3(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(esi)) * (int32_t)(uint32_t)0x54u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D07Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50D07F:
    ecx = (uint32_t)(TL32((uint32_t)(0x79128Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50D08F;
    goto L_50D089;
L_50D089:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D08Fu; SPILL(); f_50D250(c); RELOAD();
L_50D08F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50D09F;
    goto L_50D099;
L_50D099:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x50D09Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50D09F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50D0AF;
    goto L_50D0A9;
L_50D0A9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x50D0AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50D0AF:
    ecx = (uint32_t)(TL32((uint32_t)(0x791288u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50D0BF;
    goto L_50D0B9;
L_50D0B9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x50D0BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50D0BF:
    ecx = (uint32_t)(TL32((uint32_t)(0x791274u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50D0CF;
    goto L_50D0C9;
L_50D0C9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x50D0CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50D0CF:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50D0DF;
    goto L_50D0D9;
L_50D0D9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x50D0DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50D0DF:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912A8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D0ECu; SPILL(); f_565DE5(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50D10E;
    goto L_50D0F9;
L_50D0F9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50D100u; SPILL(); f_4C9860(c); RELOAD();
    { uint32_t v_ = 0x90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D10Bu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50D10E:
    edi = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_50D152;
    goto L_50D118;
L_50D118:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50D147;
    goto L_50D11E;
L_50D11E:
    { uint32_t v_ = 0x4FA260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    { uint32_t v_ = 0xF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D134u; SPILL(); f_565DF3(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(esi)) * (int32_t)(uint32_t)0xF0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D144u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50D147:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D14Fu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50D152:
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50D171;
    goto L_50D15C;
L_50D15C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50D163u; SPILL(); f_4E8910(c); RELOAD();
    { uint32_t v_ = 0xD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D16Eu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50D171:
    esi = (uint32_t)(TL32((uint32_t)(0x7912A4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50D1A5;
    goto L_50D17E;
L_50D17E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x50B500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D197u; SPILL(); f_565DF3(c); RELOAD();
    { uint32_t v_ = 0x9E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D1A2u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50D1A5:
    esi = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50D1CA;
    goto L_50D1AF;
L_50D1AF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50D1BF;
    goto L_50D1B6;
L_50D1B6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D1BCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50D1BF:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D1C7u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50D1CA:
    esi = (uint32_t)(TL32((uint32_t)(0x7912B8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50D1E9;
    goto L_50D1D4;
L_50D1D4:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D1DEu; SPILL(); f_565DE5(c); RELOAD();
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D1E6u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_50D1E9:
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50D208;
    goto L_50D1F3;
L_50D1F3:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50D1FAu; SPILL(); f_483710(c); RELOAD();
    { uint32_t v_ = 0x3990u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D205u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50D208:
    esi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50D227;
    goto L_50D212;
L_50D212:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50D219u; SPILL(); f_4C8B80(c); RELOAD();
    { uint32_t v_ = 0x3928u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D224u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50D227:
    TS32((uint32_t)(0x791278u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50D236u; SPILL(); f_4F6B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50D250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BCF0u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60E0u)));
    esi = (uint32_t)((uint32_t)0x5u);
    TS8((uint32_t)(0x65A1DDu), (uint8_t)((uint8_t)0x0u));
L_50D290:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912DCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50D29Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_50D290;
    goto L_50D2A1;
L_50D2A1:
    { uint32_t v_ = TL32((uint32_t)(0x7912DCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x50D2ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D2B5u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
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
}

void f_50D2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E8C8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFACu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_50D341;
    goto L_50D33C;
L_50D33C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_50D349;
L_50D341:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_50D350;
    goto L_50D346;
L_50D346:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
L_50D349:
    (void)sub32(eax, (uint32_t)0x5CE910u, &f);
    if (f.zf) goto L_50D373;
    goto L_50D350;
L_50D350:
    esi = (uint32_t)(logic32(0, &f));
L_50D352:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5CE910u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50D352;
    goto L_50D35C;
L_50D35C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50D365u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE910u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50D373u; SPILL(); f_426220(c); RELOAD();
L_50D373:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x791284u)), eax, &f);
    if (f.zf) goto L_50D4E0;
    goto L_50D381;
L_50D381:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5CE914u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50D381;
    goto L_50D38B;
L_50D38B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE914u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50D399u; SPILL(); f_427470(c); RELOAD();
    esp -= 4; M32(esp) = 0x50D39Eu; SPILL(); f_4F45C0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50D3AF;
    goto L_50D3A4;
L_50D3A4:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_50D3AF;
    goto L_50D3A8;
L_50D3A8:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx + eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50D3A8;
    goto L_50D3AF;
L_50D3AF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50D3B9u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x58u)); esp -= 4; M32(esp) = 0x50D3C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
L_50D3D0:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x5CE8C4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50D3D0;
    goto L_50D3DA;
L_50D3DA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE8C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50D3E8u; SPILL(); f_427470(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(edx, esi, &f);
    if ((f.sf == f.of)) goto L_50D3FF;
    goto L_50D3FB;
L_50D3FB:
    ecx = (uint32_t)(eax);
    goto L_50D407;
L_50D3FF:
    (void)sub32(edx, edi, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(ebx); }
L_50D407:
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) goto L_50D413;
    goto L_50D40B;
L_50D40B:
    (void)sub32(edx, edi, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(ebx); }
L_50D413:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE8CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D422u; SPILL(); f_482A60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_50D432;
    goto L_50D42D;
L_50D42D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_50D43C;
L_50D432:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_50D43C:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50D445;
    goto L_50D441;
L_50D441:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50D459;
L_50D445:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_50D450:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50D450;
    goto L_50D457;
L_50D457:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_50D459:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50D465u; SPILL(); f_467980(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_50D532;
    goto L_50D475;
L_50D475:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_50D482;
    goto L_50D47D;
L_50D47D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_50D48C;
L_50D482:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_50D48C:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE8D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D4A0u; SPILL(); f_482A60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_50D4B0;
    goto L_50D4AB;
L_50D4AB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_50D4BA;
L_50D4B0:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_50D4BA:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50D4C6;
    goto L_50D4BF;
L_50D4BF:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    goto L_50D52C;
L_50D4C6:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_50D4D0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50D4D0;
    goto L_50D4D7;
L_50D4D7:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    goto L_50D52C;
L_50D4E0:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5CE8ECu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50D4E0;
    goto L_50D4EA;
L_50D4EA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE8ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x50D4F8u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_50D505;
    goto L_50D500;
L_50D500:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_50D50F;
L_50D505:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_50D50F:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50D518;
    goto L_50D514;
L_50D514:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_50D529;
L_50D518:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_50D520:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_50D520;
    goto L_50D527;
L_50D527:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_50D529:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
L_50D52C:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D532u; SPILL(); f_50E310(c); RELOAD();
L_50D532:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50D54A;
    goto L_50D53F;
L_50D53F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D547u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50D54A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50D562u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50D570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E8F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x50D5CBu; SPILL(); f_50D2D0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x10u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    if (!f.cf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u))); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63A0u)); esp -= 4; M32(esp) = 0x50D5DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63A4u)); esp -= 4; M32(esp) = 0x50D5ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_50D608;
    goto L_50D5FE;
L_50D5FE:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D608u; SPILL(); f_467C80(c); RELOAD();
L_50D608:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50D630u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50D640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50D68D;
    goto L_50D655;
L_50D655:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50D68D;
    goto L_50D65B;
L_50D65B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x7ACu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50D68D;
    goto L_50D665;
L_50D665:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x3Cu)));
    (void)sub32(eax, (uint32_t)0x12u, &f);
    if (f.zf) goto L_50D67F;
    goto L_50D66E;
L_50D66E:
    (void)sub32(eax, (uint32_t)0x13u, &f);
    if (f.zf) goto L_50D67F;
    goto L_50D673;
L_50D673:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x50D67Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_50D68D;
    goto L_50D67F;
L_50D67F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D68Bu; SPILL(); f_552690(c); RELOAD();
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
L_50D68D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_50D6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D6A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50D6D5;
    goto L_50D6AC;
L_50D6AC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x7ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50D6D5;
    goto L_50D6B6;
L_50D6B6:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x50D6D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50D6D5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_50D6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50D711;
    goto L_50D6ED;
L_50D6ED:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50D711;
    goto L_50D6F7;
L_50D6F7:
    (void)sub16(TL16((uint32_t)(ecx + 0x3Cu)), (uint16_t)0x17u, &f);
    if (f.cf) goto L_50D711;
    goto L_50D6FE;
L_50D6FE:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x50D711u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50D711:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50D720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D720:
    (void)sub8(TL8((uint32_t)(0x791290u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_50D76B;
    goto L_50D729;
L_50D729:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60C0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x5A60CCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x5A60E0u)));
L_50D740:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912B4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50D74Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp -= 4; M32(esp) = 0x50D74Fu; SPILL(); f_4C8F20(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912B4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50D75Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50D75Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x791290u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_50D740;
    goto L_50D768;
L_50D768:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_50D76B:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_50D770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE978u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60E4u)); esp -= 4; M32(esp) = 0x50D786u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x7912B4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50D720u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A616Cu)); esp -= 4; M32(esp) = 0x50D7A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6168u)); esp -= 4; M32(esp) = 0x50D7ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x761130u), (uint32_t)(ecx));
    { uint32_t t_ = TL32((uint32_t)(0x5A60D0u)); esp -= 4; M32(esp) = 0x50D7BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50D7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D7D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x530u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(0x5A6164u)); esp -= 4; M32(esp) = 0x50D807u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50D83B;
    goto L_50D80B;
L_50D80B:
    edx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(edx + 0x58u));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_50D821;
    goto L_50D81C;
L_50D81C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_50D828;
L_50D821:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_50D828;
    goto L_50D826;
L_50D826:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_50D828:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE994u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edx + 0x50u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A62C4u)); esp -= 4; M32(esp) = 0x50D839u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_50D89D;
L_50D83B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D863u; SPILL(); f_575F0C(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x5CE9BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D874u; SPILL(); f_579F34(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50D8AA;
    goto L_50D87B;
L_50D87B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x5CE9C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D88Cu; SPILL(); f_579F34(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50D8AA;
    goto L_50D893;
L_50D893:
    ecx = (uint32_t)((uint32_t)0x5CE91Cu);
    esp -= 4; M32(esp) = 0x50D89Du; SPILL(); f_4E2660(c); RELOAD();
L_50D89D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
L_50D8AA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x50D8B7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50D8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CE938u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D8D4u; SPILL(); f_56694F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50D92C;
    goto L_50D8DB;
L_50D8DB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D8E4u; SPILL(); f_578488(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x50D8FFu; SPILL(); f_4D5320(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_50D92C;
    goto L_50D903;
L_50D903:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xF00000u), &f));
    (void)sub32(eax, (uint32_t)0x800000u, &f);
    if (!f.zf) goto L_50D92C;
    goto L_50D911;
L_50D911:
    (void)logic32((uint32_t)(esi & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_50D92C;
    goto L_50D919;
L_50D919:
    TS8((uint32_t)(edi + 0x110u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x120u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x124u), (uint32_t)(esi));
L_50D92C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50D940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50D940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(0x5A624Cu)); esp -= 4; M32(esp) = 0x50D960u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50DAB3;
    goto L_50D96B;
L_50D96B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_50DAAB;
    goto L_50D977;
L_50D977:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_50D980:
    edi = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = 0x5CE958u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D98Eu; SPILL(); f_578115(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50D9BC;
    goto L_50D995;
L_50D995:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf == f.of)) goto L_50DA9D;
    goto L_50D99F;
L_50D99F:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D9ADu; SPILL(); f_574CB2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_50DA9D;
L_50D9BC:
    { uint32_t v_ = 0x5CE968u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D9C7u; SPILL(); f_578115(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50D9F6;
    goto L_50D9CE;
L_50D9CE:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf == f.of)) goto L_50DA9D;
    goto L_50D9D8;
L_50D9D8:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50D9E6u; SPILL(); f_574CB2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    goto L_50DA9D;
L_50D9F6:
    { uint32_t v_ = 0x5CEA6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DA01u; SPILL(); f_578115(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50DA14;
    goto L_50DA08;
L_50DA08:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x1u));
    goto L_50DA9D;
L_50DA14:
    { uint32_t v_ = 0x5CEA7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DA1Fu; SPILL(); f_578115(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50DA2B;
    goto L_50DA26;
L_50DA26:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    goto L_50DA9D;
L_50DA2B:
    { uint32_t v_ = 0x5CEA94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DA36u; SPILL(); f_578115(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50DA45;
    goto L_50DA3D;
L_50DA3D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    goto L_50DA9D;
L_50DA45:
    { uint32_t v_ = 0x5CEAA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DA50u; SPILL(); f_578115(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50DA84;
    goto L_50DA57;
L_50DA57:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf == f.of)) goto L_50DA9D;
    goto L_50DA5D;
L_50DA5D:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DA6Bu; SPILL(); f_574CB2(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_50DA7C;
    goto L_50DA77;
L_50DA77:
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((f.sf != f.of)) goto L_50DA9D;
    goto L_50DA7C;
L_50DA7C:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_50DA9D;
L_50DA84:
    { uint32_t v_ = 0x5CE9D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DA8Fu; SPILL(); f_578115(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_50DA9D;
    goto L_50DA96;
L_50DA96:
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x1u));
L_50DA9D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf != f.of)) goto L_50D980;
    goto L_50DAAA;
L_50DAAA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_50DAAB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6170u)); esp -= 4; M32(esp) = 0x50DAB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_50DAB3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50DAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50DAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E920u; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912A0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60CCu)); esp -= 4; M32(esp) = 0x50DAF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(0x5A60DCu)); esp -= 4; M32(esp) = 0x50DAFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50DB0A;
    goto L_50DB03;
L_50DB03:
    esp -= 4; M32(esp) = 0x50DB08u; SPILL(); f_50DF00(c); RELOAD();
    goto L_50DB2A;
L_50DB0A:
    { uint32_t v_ = 0x50D570u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DB14u; SPILL(); f_56750B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x50DB23u; SPILL(); f_50DF00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_50DB2A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912A0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x50DB3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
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

void f_50DB23(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50DB23:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x7912A0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x50DB3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_50DB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50DB50:
    ecx = (uint32_t)((uint32_t)0x5CEA00u);
    esp -= 4; M32(esp) = 0x50DB5Au; SPILL(); f_4E2660(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x50DB23u);
    esp += 4; SPILL(); return;
}

void f_50DB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50DB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59E98Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    { uint32_t v_ = 0x791524u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50DB9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7914ECu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x79153Cu), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50DBABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x791540u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x791504u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50DBB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x791508u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x791558u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50DBC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(0x791520u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x50DBD3u; SPILL(); f_4E0BD0(c); RELOAD();
    { uint32_t v_ = 0x5CEAB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x50DBEAu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF2Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Fu));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFF3Fu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x50DC39u; SPILL(); f_50D940(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(0x660E57u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF3Fu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    TS8((uint32_t)(0x660E57u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_50DC64;
    goto L_50DC5F;
L_50DC5F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_50DC6E;
L_50DC64:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_50DC6E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DC89u; SPILL(); f_4E0D00(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50DCA7;
    goto L_50DC98;
L_50DC98:
    esp -= 4; M32(esp) = 0x50DC9Du; SPILL(); f_4E0CA0(c); RELOAD();
    esp -= 4; M32(esp) = 0x50DCA2u; SPILL(); f_4F6B10(c); RELOAD();
    goto L_50DEC6;
L_50DCA7:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    esp -= 4; M32(esp) = 0x50DCB2u; SPILL(); f_50D7D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50DCD0;
    goto L_50DCC1;
L_50DCC1:
    esp -= 4; M32(esp) = 0x50DCC6u; SPILL(); f_4E0CA0(c); RELOAD();
    esp -= 4; M32(esp) = 0x50DCCBu; SPILL(); f_4F6B10(c); RELOAD();
    goto L_50DEC6;
L_50DCD0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    esp -= 4; M32(esp) = 0x50DCDBu; SPILL(); f_50C200(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF28u));
    TS32((uint32_t)(0x760EE8u), (uint32_t)((uint32_t)0x50D640u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x760EE4u), (uint32_t)((uint32_t)0x425C80u));
    TS32((uint32_t)(0x760EECu), (uint32_t)((uint32_t)0x50D6A0u));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)((uint32_t)0x50E4C0u);
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)((uint32_t)0x50D6E0u);
    esp -= 4; M32(esp) = 0x50DD30u; SPILL(); f_431DB0(c); RELOAD();
    { uint32_t v_ = 0x760EC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50DD37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x65B324u), (uint32_t)((uint32_t)0x4DE100u));
    TS32((uint32_t)(0x65B320u), (uint32_t)((uint32_t)0x4DE160u));
    esp -= 4; M32(esp) = 0x50DD52u; SPILL(); f_4DE1B0(c); RELOAD();
    esp -= 4; M32(esp) = 0x50DD57u; SPILL(); f_4DF080(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EABu)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_50DD70;
    goto L_50DD60;
L_50DD60:
    ecx = (uint32_t)(TL32((uint32_t)(0x760EDCu)));
    { uint32_t v_ = 0x5C6330u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DD70u; SPILL(); f_4261C0(c); RELOAD();
L_50DD70:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)((uint32_t)0x65D9A8u));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)((uint32_t)0x4u));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x50DD98u; SPILL(); f_4DF520(c); RELOAD();
    esp -= 4; M32(esp) = 0x50DD9Du; SPILL(); f_50C930(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    TS32((uint32_t)(0x7A7030u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x50DDB3u; SPILL(); f_4C8E90(c); RELOAD();
    { uint32_t v_ = 0x5CEAC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esp -= 4; M32(esp) = 0x50DDC3u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    esp -= 4; M32(esp) = 0x50DDE0u; SPILL(); f_4FA410(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50DDFB;
    goto L_50DDED;
L_50DDED:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DDF8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50DDFB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DE08u; SPILL(); f_4C9950(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DE0Eu; SPILL(); f_508160(c); RELOAD();
    esp -= 4; M32(esp) = 0x50DE13u; SPILL(); f_50D770(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DE1Fu; SPILL(); f_4EF2C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    TS32((uint32_t)(ecx + 0x10Cu), (uint32_t)((uint32_t)0x4C7F10u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xB8u, &f));
    TS32((uint32_t)(eax + 0xB8u), (uint32_t)((uint32_t)0x4C8020u));
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)((uint32_t)0x4C82D0u));
    esp -= 4; M32(esp) = 0x50DE56u; SPILL(); f_42F850(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DE63u; SPILL(); f_5081C0(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x50DE6Au; SPILL(); f_50D8C0(c); RELOAD();
    { uint32_t v_ = 0x5CEAD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60E4u)); esp -= 4; M32(esp) = 0x50DE7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x7912A0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50DAC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A616Cu)); esp -= 4; M32(esp) = 0x50DE9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50DEC1;
    goto L_50DE9E;
L_50DE9E:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x761140u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x2800u), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x5A60D0u)); esp -= 4; M32(esp) = 0x50DEBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_50DEC8;
L_50DEC1:
    esp -= 4; M32(esp) = 0x50DEC6u; SPILL(); f_50E1A0(c); RELOAD();
L_50DEC6:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_50DEC8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_50DEE0;
    goto L_50DED5;
L_50DED5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50DEDDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_50DEE0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x50DEFAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_50DF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_50DF00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x633AD0u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x5A60ECu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M64((uint32_t)(esp + 0x1Cu)) = c->xmm[0].q[0];
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50DF27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(0x5A615Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50DF34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50DF3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esp + 0x58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50DF42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
L_50DF50:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp -= 4; M32(esp) = 0x50DF69u; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x50DF70u; SPILL(); f_433EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50DF78;
    goto L_50DF76;
L_50DF76:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_50DF78:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x7u, &f);
    if (f.zf) goto L_50E174;
    goto L_50DF99;
L_50DF99:
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    esp -= 4; M32(esp) = 0x50DFA4u; SPILL(); f_428EB0(c); RELOAD();
    { uint32_t v_ = 0x791540u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50DFABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x660E4Du)));
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t v_ = 0x791540u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50DFBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_50E18D;
    goto L_50DFC6;
L_50DFC6:
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ECu)); esp -= 4; M32(esp) = 0x50DFD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(0x5A615Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50DFDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ECu)); esp -= 4; M32(esp) = 0x50DFE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50DFF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x18u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    c->xmm[1] = c->xmm[0];
    esp -= 4; M32(esp) = 0x50E012u; SPILL(); f_5084F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    { uint32_t v_ = 0x791540u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x244u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50E028u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x660E4Cu)));
    { uint32_t v_ = 0x791540u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50E035u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_50E06B;
    goto L_50E039;
L_50E039:
    { uint32_t v_ = 0x791508u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50E040u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0x18u)); c->xmm[1].q[1] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    esp -= 4; M32(esp) = 0x50E055u; SPILL(); f_5082D0(c); RELOAD();
    { uint32_t v_ = 0x791508u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x50E05Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_50E06B;
    goto L_50E066;
L_50E066:
    esp -= 4; M32(esp) = 0x50E06Bu; SPILL(); f_428860(c); RELOAD();
L_50E06B:
    ebx = (uint32_t)(TL32((uint32_t)(0x5A615Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50E078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E0FC;
    goto L_50E088;
L_50E088:
    c->xmm[1].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[1].q[1] = 0;
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[0].d[0];
    M64((uint32_t)(esp + 0x50u)) = c->xmm[1].q[0];
    esp -= 4; M32(esp) = 0x50E0B7u; SPILL(); f_588BB0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M64((uint32_t)(esp + 0x18u)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x50E0CAu; SPILL(); f_588BB0(c); RELOAD();
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0x18u)); c->xmm[1].q[1] = 0;
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x50u)); c->xmm[0].q[1] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x633B58u));
    { double a_ = c->xmm[0].d[0], b_ = MF64((uint32_t)(0x633B10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_50E0FC;
    goto L_50E0F0;
L_50E0F0:
    esp -= 4; M32(esp) = 0x50E0F5u; SPILL(); f_588A81(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E0FC;
    goto L_50E0F9;
L_50E0F9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_50E107;
L_50E0FC:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x264u)) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_50E10D;
    goto L_50E105;
L_50E105:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_50E107:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C0u)); esp -= 4; M32(esp) = 0x50E10Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50E10D:
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x50E114u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(esp + 0x40u)), &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x44u)), &f));
    esp -= 4; M32(esp) = 0x50E129u; SPILL(); f_588BB0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    M64((uint32_t)(esp + 0x18u)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x50E13Cu; SPILL(); f_588BB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE3u)), (uint8_t)0x0u, &f);
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0x18u)); c->xmm[1].q[1] = 0;
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[0].d[0];
    { double s_ = MF64((uint32_t)(0x633AE8u)); c->xmm[1].d[0] = (c->xmm[1].d[0] < s_) ? c->xmm[1].d[0] : s_; }
    M64((uint32_t)(esp + 0x18u)) = c->xmm[1].q[0];
    if (f.zf) goto L_50DF50;
    goto L_50E161;
L_50E161:
    c->xmm[1].d[0] = c->xmm[1].d[0] * MF64((uint32_t)(0x633AF8u));
    M64((uint32_t)(esp + 0x18u)) = c->xmm[1].q[0];
    goto L_50DF50;
L_50E174:
    { uint32_t v_ = 0x791540u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x50E17Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x791540u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x660E4Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x50E18Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_50E18D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

