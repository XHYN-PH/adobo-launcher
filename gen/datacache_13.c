#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2716B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716B70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EBE8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716BC5;
    goto L_2716B80;
L_2716B80:
    TS32((uint32_t)(0x273EBE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EBE8u)) | eax), &f)));
    { uint32_t v_ = 0x2728F90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EBCCu), (uint32_t)((uint32_t)0x272B7F4u));
    TS32((uint32_t)(0x273EBD4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBD8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBDCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBE0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBE4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBD0u), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x2716BC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716BC5:
    TS32((uint32_t)(0x2732E40u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732E38u), (uint32_t)((uint32_t)0x8u));
    TS32((uint32_t)(0x2732E34u), (uint32_t)((uint32_t)0x273AD8Cu));
    eax = (uint32_t)((uint32_t)0x2732E34u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716BF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EC08u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716C45;
    goto L_2716C00;
L_2716C00:
    TS32((uint32_t)(0x273EC08u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EC08u)) | eax), &f)));
    { uint32_t v_ = 0x2728FA0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EBECu), (uint32_t)((uint32_t)0x272B7E0u));
    TS32((uint32_t)(0x273EBF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBFCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC00u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC04u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EBF0u), (uint32_t)((uint32_t)0x12u));
    esp -= 4; M32(esp) = 0x2716C42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716C45:
    TS32((uint32_t)(0x2732E58u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732E50u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0x2732E4Cu), (uint32_t)((uint32_t)0x273AFACu));
    eax = (uint32_t)((uint32_t)0x2732E4Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716C70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EC28u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716CC5;
    goto L_2716C80;
L_2716C80:
    TS32((uint32_t)(0x273EC28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EC28u)) | eax), &f)));
    { uint32_t v_ = 0x2728FB0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EC0Cu), (uint32_t)((uint32_t)0x272B7D0u));
    TS32((uint32_t)(0x273EC14u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC18u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC1Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC20u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC24u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC10u), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x2716CC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716CC5:
    TS32((uint32_t)(0x2732E70u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732E68u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732E64u), (uint32_t)((uint32_t)0x273B18Cu));
    eax = (uint32_t)((uint32_t)0x2732E64u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716CF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EC48u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716D45;
    goto L_2716D00;
L_2716D00:
    TS32((uint32_t)(0x273EC48u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EC48u)) | eax), &f)));
    { uint32_t v_ = 0x2728FC0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EC2Cu), (uint32_t)((uint32_t)0x272B7BCu));
    TS32((uint32_t)(0x273EC34u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC38u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC3Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC40u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC44u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC30u), (uint32_t)((uint32_t)0x10u));
    esp -= 4; M32(esp) = 0x2716D42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716D45:
    TS32((uint32_t)(0x2732E88u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732E80u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0x2732E7Cu), (uint32_t)((uint32_t)0x273B27Cu));
    eax = (uint32_t)((uint32_t)0x2732E7Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716D70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EC68u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716DC5;
    goto L_2716D80;
L_2716D80:
    TS32((uint32_t)(0x273EC68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EC68u)) | eax), &f)));
    { uint32_t v_ = 0x2728FD0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EC4Cu), (uint32_t)((uint32_t)0x272B7ACu));
    TS32((uint32_t)(0x273EC54u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC58u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC5Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC60u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC64u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC50u), (uint32_t)((uint32_t)0xDu));
    esp -= 4; M32(esp) = 0x2716DC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716DC5:
    TS32((uint32_t)(0x2732EA0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732E98u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732E94u), (uint32_t)((uint32_t)0x273B36Cu));
    eax = (uint32_t)((uint32_t)0x2732E94u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716DF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273EC88u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716E45;
    goto L_2716E00;
L_2716E00:
    TS32((uint32_t)(0x273EC88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273EC88u)) | eax), &f)));
    { uint32_t v_ = 0x2728FE0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EC6Cu), (uint32_t)((uint32_t)0x272B798u));
    TS32((uint32_t)(0x273EC74u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC78u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC7Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC80u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC84u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC70u), (uint32_t)((uint32_t)0x10u));
    esp -= 4; M32(esp) = 0x2716E42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716E45:
    TS32((uint32_t)(0x2732EB8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732EB0u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732EACu), (uint32_t)((uint32_t)0x273B424u));
    eax = (uint32_t)((uint32_t)0x2732EACu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716E70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273ECA8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716EC5;
    goto L_2716E80;
L_2716E80:
    TS32((uint32_t)(0x273ECA8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273ECA8u)) | eax), &f)));
    { uint32_t v_ = 0x2728FF0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273EC8Cu), (uint32_t)((uint32_t)0x272B77Cu));
    TS32((uint32_t)(0x273EC94u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC98u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC9Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECA0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECA4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273EC90u), (uint32_t)((uint32_t)0x1Bu));
    esp -= 4; M32(esp) = 0x2716EC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716EC5:
    TS32((uint32_t)(0x2732ED0u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732EC8u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732EC4u), (uint32_t)((uint32_t)0x273B4DCu));
    eax = (uint32_t)((uint32_t)0x2732EC4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716EF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273ECC8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716F45;
    goto L_2716F00;
L_2716F00:
    TS32((uint32_t)(0x273ECC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273ECC8u)) | eax), &f)));
    { uint32_t v_ = 0x2729000u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273ECACu), (uint32_t)((uint32_t)0x272B75Cu));
    TS32((uint32_t)(0x273ECB4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECB8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECBCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECC0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECC4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECB0u), (uint32_t)((uint32_t)0x1Fu));
    esp -= 4; M32(esp) = 0x2716F42u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716F45:
    TS32((uint32_t)(0x2732EE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732EE0u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732EDCu), (uint32_t)((uint32_t)0x273B594u));
    eax = (uint32_t)((uint32_t)0x2732EDCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716F70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273ECE8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2716FC5;
    goto L_2716F80;
L_2716F80:
    TS32((uint32_t)(0x273ECE8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273ECE8u)) | eax), &f)));
    { uint32_t v_ = 0x2729010u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273ECCCu), (uint32_t)((uint32_t)0x272B74Cu));
    TS32((uint32_t)(0x273ECD4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECD8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECDCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECE0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECE4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECD0u), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x2716FC2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2716FC5:
    TS32((uint32_t)(0x2732F00u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732EF8u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(0x2732EF4u), (uint32_t)((uint32_t)0x273B64Cu));
    eax = (uint32_t)((uint32_t)0x2732EF4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2716FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2716FF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273ED08u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2717045;
    goto L_2717000;
L_2717000:
    TS32((uint32_t)(0x273ED08u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273ED08u)) | eax), &f)));
    { uint32_t v_ = 0x2729020u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273ECECu), (uint32_t)((uint32_t)0x272B740u));
    TS32((uint32_t)(0x273ECF4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECF8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECFCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED00u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED04u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ECF0u), (uint32_t)((uint32_t)0xBu));
    esp -= 4; M32(esp) = 0x2717042u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2717045:
    TS32((uint32_t)(0x2732F18u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732F10u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x2732F0Cu), (uint32_t)((uint32_t)0x273B8E4u));
    eax = (uint32_t)((uint32_t)0x2732F0Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2717070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717070:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273ED28u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27170C5;
    goto L_2717080;
L_2717080:
    TS32((uint32_t)(0x273ED28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273ED28u)) | eax), &f)));
    { uint32_t v_ = 0x2729030u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273ED0Cu), (uint32_t)((uint32_t)0x272B724u));
    TS32((uint32_t)(0x273ED14u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED18u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED1Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED20u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED24u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED10u), (uint32_t)((uint32_t)0x19u));
    esp -= 4; M32(esp) = 0x27170C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27170C5:
    TS32((uint32_t)(0x2732F30u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732F28u), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(0x2732F24u), (uint32_t)((uint32_t)0x273BA14u));
    eax = (uint32_t)((uint32_t)0x2732F24u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27170F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27170F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273ED48u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2717145;
    goto L_2717100;
L_2717100:
    TS32((uint32_t)(0x273ED48u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273ED48u)) | eax), &f)));
    { uint32_t v_ = 0x2729040u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273ED2Cu), (uint32_t)((uint32_t)0x272B708u));
    TS32((uint32_t)(0x273ED34u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED38u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED3Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED40u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED44u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED30u), (uint32_t)((uint32_t)0x19u));
    esp -= 4; M32(esp) = 0x2717142u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2717145:
    TS32((uint32_t)(0x2732F48u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732F40u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x2732F3Cu), (uint32_t)((uint32_t)0x273BCE4u));
    eax = (uint32_t)((uint32_t)0x2732F3Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2717170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717170:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273ED68u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_27171C5;
    goto L_2717180;
L_2717180:
    TS32((uint32_t)(0x273ED68u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273ED68u)) | eax), &f)));
    { uint32_t v_ = 0x2729050u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273ED4Cu), (uint32_t)((uint32_t)0x272B6ECu));
    TS32((uint32_t)(0x273ED54u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED58u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED5Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED60u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED64u), (uint32_t)(esi));
    TS32((uint32_t)(0x273ED50u), (uint32_t)((uint32_t)0x18u));
    esp -= 4; M32(esp) = 0x27171C2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27171C5:
    TS32((uint32_t)(0x2732F60u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732F58u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(0x2732F54u), (uint32_t)((uint32_t)0x273BD9Cu));
    eax = (uint32_t)((uint32_t)0x2732F54u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27171F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27171F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27171FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271720Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2717220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2717230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717230:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_2717240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717240:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_2717250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_27172DD;
    goto L_271725E;
L_271725E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2717276;
    goto L_271726A;
L_271726A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2717289;
L_2717276:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_271727F;
    goto L_271727A;
L_271727A:
    eax = (uint32_t)((uint32_t)0x3u);
L_271727F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_27172AB;
    goto L_2717283;
L_2717283:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2717283;
    goto L_2717289;
L_2717289:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_27172AB;
    goto L_271728D;
L_271728D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_27172A0;
    goto L_2717291;
L_2717291:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_27172A0;
    goto L_2717296;
L_2717296:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_27172AB;
L_27172A0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_27172A0;
    goto L_27172AB;
L_27172AB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_27172D4;
    goto L_27172C4;
L_27172C4:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27172CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27172D4:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27172DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_27172DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27172F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27172F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_271737A;
    goto L_27172FE;
L_27172FE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2717316;
    goto L_271730A;
L_271730A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2717329;
L_2717316:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_271731F;
    goto L_271731A;
L_271731A:
    eax = (uint32_t)((uint32_t)0x8u);
L_271731F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_271734B;
    goto L_2717323;
L_2717323:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2717323;
    goto L_2717329;
L_2717329:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_271734B;
    goto L_271732D;
L_271732D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2717340;
    goto L_2717331;
L_2717331:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2717340;
    goto L_2717336;
L_2717336:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_271734B;
L_2717340:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2717340;
    goto L_271734B;
L_271734B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2717371;
    goto L_2717361;
L_2717361:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717369u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2717371:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2717378u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_271737A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2717380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_271741E;
    goto L_2717392;
L_2717392:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_27173AA;
    goto L_271739E;
L_271739E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_27173BD;
L_27173AA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_27173B3;
    goto L_27173AE;
L_27173AE:
    eax = (uint32_t)((uint32_t)0x4u);
L_27173B3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_27173BD;
    goto L_27173B7;
L_27173B7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_27173B7;
    goto L_27173BD;
L_27173BD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_27173EE;
    goto L_27173C4;
L_27173C4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_27173D4;
    goto L_27173C9;
L_27173C9:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_27173D4;
    goto L_27173D1;
L_27173D1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_27173EE;
L_27173D4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_271741E;
    goto L_27173DB;
L_27173DB:
    goto L_27173E0;
L_27173E0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_27173E0;
    goto L_27173EE;
L_27173EE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2717415;
    goto L_2717405;
L_2717405:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271740Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2717415:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271741Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_271741E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2717430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271743Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_271748E;
    goto L_2717450;
L_2717450:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub16(TL16((uint32_t)(edi + eax + 0x8u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2717468;
    goto L_2717461;
L_2717461:
    (void)sub16(TL16((uint32_t)(edi + eax + 0xAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_271748E;
    goto L_2717468;
L_2717468:
    (void)sub16(TL16((uint32_t)(eax + edi + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_271748E;
    goto L_271746F;
L_271746F:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_271748E;
    goto L_2717479;
L_2717479:
    edi = (uint32_t)(TL32((uint32_t)(eax + edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717486u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_271748E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717497u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27174A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27174A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*4 + 0x2u)));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27174D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27174D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_271755B;
    goto L_27174DC;
L_27174DC:
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    if (f.sf) goto L_2717506;
    goto L_27174E5;
L_27174E5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_27174E6:
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    TS16((uint32_t)(eax + ebx + 0xAu), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS16((uint32_t)(eax + edi + 0x8u), (uint16_t)(((uint16_t)edx)));
    edi = (uint32_t)(edx);
    if (!f.sf) goto L_27174E6;
    goto L_2717505;
L_2717505:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2717506:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2717555;
    goto L_271751B;
L_271751B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edi = (uint32_t)(edi);
L_2717520:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + eax), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + eax + 0x4u), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax + 0x8u)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2717520;
    goto L_2717555;
L_2717555:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx + 0x2Eu), (uint16_t)(((uint16_t)eax)));
L_271755B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2717560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717560:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_27175F4;
    goto L_2717577;
L_2717577:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_2717586;
    goto L_2717581;
L_2717581:
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_27175AB;
    goto L_2717586;
L_2717586:
    (void)sub32(TL32((uint32_t)(0x273ED70u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_27175A3;
    goto L_271758F;
L_271758F:
    TS32((uint32_t)(0x273ED70u), (uint32_t)(inc32(TL32((uint32_t)(0x273ED70u)), &f)));
    { uint32_t v_ = 0x272D22Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x27175A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27175A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27175AB:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_27175EA;
    goto L_27175B0;
L_27175B0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27175B8u; SPILL(); f_2717250(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_27175EA;
    goto L_27175C5;
L_27175C5:
    (void)sub32(TL32((uint32_t)(0x273ED6Cu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_27175A3;
    goto L_27175CE;
L_27175CE:
    TS32((uint32_t)(0x273ED6Cu), (uint32_t)(add32(TL32((uint32_t)(0x273ED6Cu)), edi, &f)));
    { uint32_t v_ = 0x272D1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x27175DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27175EA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    goto L_2717604;
L_27175F4:
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*4 + 0xAu)));
    TS16((uint32_t)(esi + 0x2Cu), (uint16_t)(((uint16_t)edx)));
L_2717604:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(ecx + edx + 0x8u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS16((uint32_t)(ecx + edx + 0xAu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x2Eu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x2Eu)), ((uint16_t)edi), &f)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    if (f.zf) goto L_2717633;
    goto L_2717626;
L_2717626:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x10000u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2717633:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2717640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717640:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_27176AC;
    goto L_271764B;
L_271764B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if (f.zf) goto L_271768C;
    goto L_2717657;
L_2717657:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x8u)));
    TS16((uint32_t)(edx + 0x6u), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_271767A;
    goto L_2717674;
L_2717674:
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    goto L_271767C;
L_271767A:
    esi = (uint32_t)(eax);
L_271767C:
    TS16((uint32_t)(edx + 0x8u), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2717657;
    goto L_271768C;
L_271768C:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_271769F;
    goto L_271769B;
L_271769B:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_271769F:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_27176AC:
    esp += 4; SPILL(); return;
}

void f_27176B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27176B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_27177ED;
    goto L_27176CA;
L_27176CA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_27176FB;
    goto L_27176D7;
L_27176D7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_27176FB;
    goto L_27176DE;
L_27176DE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_27176F4;
    goto L_27176EC;
L_27176EC:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_27176F4;
    goto L_27176F0;
L_27176F0:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_271770B;
L_27176F4:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_271770B;
L_27176FB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_271770B:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2717724;
    goto L_271771C;
L_271771C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_27177AC;
    goto L_2717724;
L_2717724:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x271772Cu; SPILL(); f_2717380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_271775D;
    goto L_2717739;
L_2717739:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_271775D;
    goto L_2717740;
L_2717740:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2717756;
    goto L_271774E;
L_271774E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_2717756;
    goto L_2717752;
L_2717752:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_271776D;
L_2717756:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_271776D;
L_271775D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_271776D:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2717782;
    goto L_271777E;
L_271777E:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_27177AC;
    goto L_2717782;
L_2717782:
    (void)sub32(TL32((uint32_t)(0x273ED78u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_271779F;
    goto L_271778B;
L_271778B:
    TS32((uint32_t)(0x273ED78u), (uint32_t)(add32(TL32((uint32_t)(0x273ED78u)), edi, &f)));
    { uint32_t v_ = 0x272A538u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x271779Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_271779F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27177AC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_27177E0;
    goto L_27177B6;
L_27177B6:
    (void)sub32(TL32((uint32_t)(0x273ED74u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_271779F;
    goto L_27177BF;
L_27177BF:
    TS32((uint32_t)(0x273ED74u), (uint32_t)(add32(TL32((uint32_t)(0x273ED74u)), edi, &f)));
    { uint32_t v_ = 0x272A504u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x27177D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27177E0:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_27177FD;
L_27177ED:
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*2 + 0x8u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_27177FD:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2717821;
    goto L_271780D;
L_271780D:
    TS16((uint32_t)(ecx + edx + 0x8u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2717821:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x8u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2717840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_27178C6;
    goto L_271784F;
L_271784F:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_27178C6;
    goto L_2717854;
L_2717854:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_27178C6;
    goto L_271785A;
L_271785A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub16(TL16((uint32_t)(esi + eax*2 + 0x6u)), ((uint16_t)edi), &f);
    eax = (uint32_t)((uint32_t)(esi + eax*2));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_27178C5;
    goto L_271786F;
L_271786F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x8u)));
    if (f.zf) goto L_2717892;
    goto L_2717882;
L_2717882:
    edi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(edi + edi*4));
    TS16((uint32_t)(esi + edi*2 + 0x8u), (uint16_t)(((uint16_t)edx)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2717896;
L_2717892:
    TS16((uint32_t)(ecx + 0xCu), (uint16_t)(((uint16_t)edx)));
L_2717896:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (f.zf) goto L_27178AF;
    goto L_27178A0;
L_27178A0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    TS16((uint32_t)(esi + edx*2 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    goto L_27178B3;
L_27178AF:
    TS16((uint32_t)(ecx + 0xEu), (uint16_t)(((uint16_t)ebx)));
L_27178B3:
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(add16(TL16((uint32_t)(ecx + 0x12u)), ((uint16_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_27178C5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_27178C6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27178D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27178D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27178DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx + eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), ecx, &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(edx + eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x10u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271790Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2717920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x30u)), &f);
    if ((f.sf == f.of)) goto L_27179D4;
    goto L_2717936;
L_2717936:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub16(TL16((uint32_t)(edi + eax*4 + 0x8u)), ((uint16_t)edx), &f);
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    if (f.zf) goto L_27179D3;
    goto L_271794A;
L_271794A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xAu)));
    if (f.zf) goto L_2717968;
    goto L_271795E;
L_271795E:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    TS16((uint32_t)(edi + esi*4 + 0xAu), (uint16_t)(((uint16_t)ebx)));
    goto L_2717976;
L_2717968:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)((uint32_t)(esi + esi*4));
    TS16((uint32_t)(edi + esi*2), (uint16_t)(((uint16_t)ebx)));
L_2717976:
    esi = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)edi), &f);
    if (f.zf) goto L_2717994;
    goto L_2717988;
L_2717988:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    TS16((uint32_t)(edi + esi*4 + 0x8u), (uint16_t)(((uint16_t)ebx)));
    goto L_27179A3;
L_2717994:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)((uint32_t)(esi + esi*4));
    TS16((uint32_t)(edi + esi*2 + 0x2u), (uint16_t)(((uint16_t)ebx)));
L_27179A3:
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + edx*2 + 0x4u));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax), (uint16_t)(add16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_27179D3;
    goto L_27179CA;
L_27179CA:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(ecx + edx*2), (uint16_t)(((uint16_t)eax)));
L_27179D3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_27179D4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_27179E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27179E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x27179F5u; SPILL(); f_2717920(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0xAu), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2717A33;
    goto L_2717A15;
L_2717A15:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + eax + 0x2u)));
    TS16((uint32_t)(ecx + 0x8u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2717A4A;
L_2717A33:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x8u)));
    TS16((uint32_t)(ecx + 0x8u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)edi)));
L_2717A4A:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2717A67;
    goto L_2717A58;
L_2717A58:
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS16((uint32_t)(eax + edx*2), (uint16_t)(((uint16_t)edi)));
    goto L_2717A71;
L_2717A67:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + ecx*4 + 0xAu), (uint16_t)(((uint16_t)edi)));
L_2717A71:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*2 + 0x4u), (uint16_t)(inc16(TL16((uint32_t)(ecx + eax*2 + 0x4u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2 + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2717A91;
    goto L_2717A8A;
L_2717A8A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS16((uint32_t)(esi + edx*2), (uint16_t)(((uint16_t)ebx)));
L_2717A91:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2717AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2717AB5u; SPILL(); f_2717920(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x8u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2717AF1;
    goto L_2717AD5;
L_2717AD5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + edx)));
    TS16((uint32_t)(ecx + 0xAu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)edi)));
    goto L_2717B08;
L_2717AF1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xAu)));
    TS16((uint32_t)(ecx + 0xAu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(((uint16_t)edi)));
L_2717B08:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xAu)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2717B26;
    goto L_2717B16;
L_2717B16:
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS16((uint32_t)(eax + edx*2 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2717B30;
L_2717B26:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + ecx*4 + 0x8u), (uint16_t)(((uint16_t)edi)));
L_2717B30:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*2 + 0x4u), (uint16_t)(inc16(TL16((uint32_t)(ecx + eax*2 + 0x4u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2 + 0x4u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2717B50;
    goto L_2717B49;
L_2717B49:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS16((uint32_t)(esi + edx*2), (uint16_t)(((uint16_t)ebx)));
L_2717B50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2717B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2717B71u; SPILL(); f_2717840(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x8u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2717B9E;
    goto L_2717B8E;
L_2717B8E:
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    eax = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + 0x6u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_2717BB3;
L_2717B9E:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x6u)));
    TS16((uint32_t)(ecx + 0x6u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebx + 0x6u), (uint16_t)(((uint16_t)edi)));
L_2717BB3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2717BCC;
    goto L_2717BBD;
L_2717BBD:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2717BCC:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + eax*2 + 0x8u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2717BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717BF0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2717BF8u; SPILL(); f_27174D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2717C0F;
    goto L_2717BFF;
L_2717BFF:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2717C0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2717C0F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x2717C18u; SPILL(); f_2717640(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2717C43;
    goto L_2717C1E;
L_2717C1E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2717C3C;
    goto L_2717C25;
L_2717C25:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2717C35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_2717C3C:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_2717C43:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_2717C6D;
    goto L_2717C4A;
L_2717C4A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2717C66;
    goto L_2717C50;
L_2717C50:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2717C60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_2717C66:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2717C6D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2717C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717C70:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x272D264u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    { SPILL(); f_2717BF0(c); return; }
}

void f_2717C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717C80:
    esp += 4; SPILL(); return;
}

void f_2717C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717C90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2717CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717CA0:
    esp += 4; SPILL(); return;
}

void f_2717CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717CBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_2717D46;
    goto L_2717CD1;
L_2717CD1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub16(TL16((uint32_t)(edx + 0x8u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2717CEC;
    goto L_2717CE6;
L_2717CE6:
    (void)sub16(TL16((uint32_t)(edx + 0xAu)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2717D46;
    goto L_2717CEC;
L_2717CEC:
    (void)sub16(TL16((uint32_t)(edx + 0x2u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2717D46;
    goto L_2717CF2;
L_2717CF2:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2717D46;
    goto L_2717CFC;
L_2717CFC:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2717D26;
    goto L_2717D02;
L_2717D02:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2717D10u; SPILL(); f_2717920(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x46u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2717D23u; SPILL(); f_27179E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2717D26:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS16((uint32_t)(ecx + eax), (uint16_t)(inc16(TL16((uint32_t)(ecx + eax)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717D3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2717D46:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717D4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2717D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717D6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_2717DFF;
    goto L_2717D81;
L_2717D81:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub16(TL16((uint32_t)(edx + 0x8u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2717D9C;
    goto L_2717D96;
L_2717D96:
    (void)sub16(TL16((uint32_t)(edx + 0xAu)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2717DFF;
    goto L_2717D9C;
L_2717D9C:
    (void)sub16(TL16((uint32_t)(edx + 0x2u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2717DFF;
    goto L_2717DA2;
L_2717DA2:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2717DFF;
    goto L_2717DAC;
L_2717DAC:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2717DD6;
    goto L_2717DB2;
L_2717DB2:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2717DC0u; SPILL(); f_2717920(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x46u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2717DD3u; SPILL(); f_27179E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2717DD6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS16((uint32_t)(ecx + eax), (uint16_t)(inc16(TL16((uint32_t)(ecx + eax)), &f)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717DF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2717DFF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2717E11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2717E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717E2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_2717ECA;
    goto L_2717E49;
L_2717E49:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ebx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)sub16(TL16((uint32_t)(edx + 0x8u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2717E61;
    goto L_2717E5B;
L_2717E5B:
    (void)sub16(TL16((uint32_t)(edx + 0xAu)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2717ECA;
    goto L_2717E61;
L_2717E61:
    (void)sub16(TL16((uint32_t)(edx + 0x2u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2717ECA;
    goto L_2717E67;
L_2717E67:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2717ECA;
    goto L_2717E71;
L_2717E71:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2717EB1;
    goto L_2717E77;
L_2717E77:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + ebx), (uint16_t)(add16(TL16((uint32_t)(ecx + ebx)), ((uint16_t)edx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub16(TL16((uint32_t)(ebx + ecx)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2717EB1;
    goto L_2717E8D;
L_2717E8D:
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x46u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x2717E9Bu; SPILL(); f_2717920(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x2717EB1u; SPILL(); f_27179E0(c); RELOAD();
L_2717EB1:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL16((uint32_t)(edx + ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717EC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2717ECA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717ED3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2717EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717EEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_2717F4E;
    goto L_2717F01;
L_2717F01:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub16(TL16((uint32_t)(edx + eax*4 + 0x8u)), ((uint16_t)edi), &f);
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    if (!f.zf) goto L_2717F17;
    goto L_2717F11;
L_2717F11:
    (void)sub16(TL16((uint32_t)(eax + 0xAu)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2717F4E;
    goto L_2717F17;
L_2717F17:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2717F4E;
    goto L_2717F1D;
L_2717F1D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2717F4E;
    goto L_2717F27;
L_2717F27:
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2717F4E;
    goto L_2717F2D;
L_2717F2D:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2717F3Bu; SPILL(); f_2717920(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2717F4Eu; SPILL(); f_2717AA0(c); RELOAD();
L_2717F4E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2717F57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2717F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2717F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2717F6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_2717FF1;
    goto L_2717F81;
L_2717F81:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub16(TL16((uint32_t)(edx + 0x8u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2717F99;
    goto L_2717F93;
L_2717F93:
    (void)sub16(TL16((uint32_t)(edx + 0xAu)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2717FF1;
    goto L_2717F99;
L_2717F99:
    (void)sub16(TL16((uint32_t)(edx + 0x2u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2717FF1;
    goto L_2717F9F;
L_2717F9F:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2717FF1;
    goto L_2717FA9;
L_2717FA9:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2717FF1;
    goto L_2717FAF;
L_2717FAF:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0xCu)), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x46u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2717FCBu; SPILL(); f_2717920(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2717FDEu; SPILL(); f_27179E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2717FE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2717FF1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2717FFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_271809F;
    goto L_2718026;
L_2718026:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2718041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_271806E;
    goto L_2718048;
L_2718048:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(0x273ED7Cu)), eax, &f);
    if ((f.sf == f.of)) goto L_2718069;
    goto L_2718055;
L_2718055:
    TS32((uint32_t)(0x273ED7Cu), (uint32_t)(add32(TL32((uint32_t)(0x273ED7Cu)), eax, &f)));
    { uint32_t v_ = 0x272D27Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x2718066u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2718069:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(ecx);
L_271806E:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(edi + 0x2u), (uint16_t)(inc16(TL16((uint32_t)(edi + 0x2u)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x48u)));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x271809Au; SPILL(); f_27179E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_271809F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27180B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27180B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D264u));
    esp -= 4; M32(esp) = 0x27180C4u; SPILL(); f_2717BF0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_27180D3;
    goto L_27180CA;
L_27180CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27180D0u; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27180D3:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27180E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27180E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27180FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)(TL16((uint32_t)(ecx + eax*2 + 0x4u)));
    edi = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)((uint32_t)(ebx*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x271811Fu; SPILL(); f_271D230(c); RELOAD();
    edi = (uint32_t)(TL16((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_27181DE;
    goto L_271814B;
L_271814B:
    goto L_2718150;
L_2718150:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax*4 + 0xAu)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x271816Fu; SPILL(); f_2717920(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2718177u; SPILL(); f_2718010(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
    edi = (uint32_t)(ebx);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2718195;
    goto L_2718186;
L_2718186:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x2718192u; SPILL(); f_27172F0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2718195:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27181C3;
    goto L_27181A8;
L_27181A8:
    edx = (uint32_t)((uint32_t)(eax*4));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27181BDu; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27181C3:
    edi = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_27181CF;
    goto L_27181CA;
L_27181CA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_27181CF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2718150;
    goto L_27181DE;
L_27181DE:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27181E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2718205;
    goto L_27181F0;
L_27181F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2718200u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_27181F0;
    goto L_2718205;
L_2718205:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_271822C;
    goto L_2718213;
L_2718213:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_271822A;
    goto L_271821A;
L_271821A:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271822Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_271822A:
    eax = (uint32_t)(esi);
L_271822C:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x271823Cu; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2718240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271825Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ebx = (uint32_t)((uint32_t)(eax + ecx*2));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x46u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    edi = (uint32_t)(TL16((uint32_t)(eax + edx*2 + 0x4u)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)((uint32_t)(edi*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x271828Cu; SPILL(); f_271D230(c); RELOAD();
    ebx = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(ebx, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_271834E;
    goto L_27182B8;
L_27182B8:
    goto L_27182C0;
L_27182C0:
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL16((uint32_t)(eax + edx*4 + 0xAu)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x27182DFu; SPILL(); f_2717920(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27182E7u; SPILL(); f_2718010(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)(edi);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2718305;
    goto L_27182F6;
L_27182F6:
    edi = (uint32_t)(sub32(edi, eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x2718302u; SPILL(); f_27172F0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2718305:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2718333;
    goto L_2718318;
L_2718318:
    edx = (uint32_t)((uint32_t)(eax*4));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271832Du; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2718333:
    ebx = (uint32_t)((uint32_t)(ecx + ebx*4));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_271833F;
    goto L_271833A;
L_271833A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_271833F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(ebx, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_27182C0;
    goto L_271834E;
L_271834E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x46u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx*2)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_2718413;
    goto L_271836A;
L_271836A:
    goto L_2718373;
L_2718370:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2718373:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x46u)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(TL16((uint32_t)(ebx + edx + 0xAu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2718396u; SPILL(); f_2717920(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + ecx), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27183AAu; SPILL(); f_2718010(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)(edi);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27183C8;
    goto L_27183B9;
L_27183B9:
    edi = (uint32_t)(sub32(edi, eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x27183C5u; SPILL(); f_27172F0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_27183C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27183F6;
    goto L_27183DB;
L_27183DB:
    edx = (uint32_t)((uint32_t)(eax*4));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27183F0u; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27183F6:
    ebx = (uint32_t)((uint32_t)(ecx + ebx*4));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2718402;
    goto L_27183FD;
L_27183FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_2718402:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2718370;
    goto L_2718413;
L_2718413:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi + 0x4Au), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x4Au)) & ((uint16_t)ecx)), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718425u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2718445;
    goto L_271842E;
L_271842E:
    edi = (uint32_t)(edi);
L_2718430:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2718440u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_2718430;
    goto L_2718445;
L_2718445:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2718462;
    goto L_271844B;
L_271844B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718462;
    goto L_2718452;
L_2718452:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718462u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2718462:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2718475u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2718480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271848Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_27184BF;
    goto L_27184A1;
L_27184A1:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub16(TL16((uint32_t)(edi + eax*4 + 0x8u)), ((uint16_t)ecx), &f);
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    if (!f.zf) goto L_27184B7;
    goto L_27184B1;
L_27184B1:
    (void)sub16(TL16((uint32_t)(eax + 0xAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_27184BF;
    goto L_27184B7;
L_27184B7:
    edi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_27184C4;
    goto L_27184BF;
L_27184BF:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_27184C4:
    eax = (uint32_t)(((uint16_t)edi));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_27184E2;
    goto L_27184CC;
L_27184CC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub16(TL16((uint32_t)(edx + ecx*4 + 0x8u)), ((uint16_t)edi), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    if (!f.zf) goto L_27184F2;
    goto L_27184DC;
L_27184DC:
    (void)sub16(TL16((uint32_t)(eax + 0xAu)), ((uint16_t)edi), &f);
    if (f.zf) goto L_27184F2;
    goto L_27184E2;
L_27184E2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27184EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27184F2:
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2718503;
    goto L_27184F8;
L_27184F8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2718503u; SPILL(); f_2717F60(c); RELOAD();
L_2718503:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2718511u; SPILL(); f_2717920(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2718519u; SPILL(); f_2718010(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718524u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271852Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271854Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_27185CF;
    goto L_2718561;
L_2718561:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub16(TL16((uint32_t)(edx + 0x8u)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_271857C;
    goto L_2718576;
L_2718576:
    (void)sub16(TL16((uint32_t)(edx + 0xAu)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_27185CF;
    goto L_271857C;
L_271857C:
    (void)sub16(TL16((uint32_t)(edx + 0x2u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_27185CF;
    goto L_2718582;
L_2718582:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_27185CF;
    goto L_271858C;
L_271858C:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_27185B6;
    goto L_2718592;
L_2718592:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x27185A0u; SPILL(); f_2717920(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x27185B3u; SPILL(); f_27179E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_27185B6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27185C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27185CF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27185D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

