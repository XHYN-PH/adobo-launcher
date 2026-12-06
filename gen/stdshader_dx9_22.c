#include "funcs_stdshader_dx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1E5EBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EBE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7118Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71184u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93110u);
    esp -= 4; M32(esp) = 0x1E5EBFDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EC00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E930CCu);
    esp -= 4; M32(esp) = 0x1E5EC1Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EC20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92FA8u);
    esp -= 4; M32(esp) = 0x1E5EC3Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EC40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7121Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71208u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93204u);
    esp -= 4; M32(esp) = 0x1E5EC5Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EC60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7124Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71240u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92F58u);
    esp -= 4; M32(esp) = 0x1E5EC7Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EC80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7127Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7118Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71268u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92DA8u);
    esp -= 4; M32(esp) = 0x1E5EC9Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ECA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ECA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E712A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7129Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71290u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92F70u);
    esp -= 4; M32(esp) = 0x1E5ECBDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ECC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ECC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E712C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E712B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E931B8u);
    esp -= 4; M32(esp) = 0x1E5ECDDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ECE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ECE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E712F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E712E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E712D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93140u);
    esp -= 4; M32(esp) = 0x1E5ECFDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ED00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ED00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7131Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71318u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71300u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E931D0u);
    esp -= 4; M32(esp) = 0x1E5ED1Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ED20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ED20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B524u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71338u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92E68u);
    esp -= 4; M32(esp) = 0x1E5ED3Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ED40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ED40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B524u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71350u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92E50u);
    esp -= 4; M32(esp) = 0x1E5ED5Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ED60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ED60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B524u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71364u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92E98u);
    esp -= 4; M32(esp) = 0x1E5ED7Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5ED80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5ED80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B528u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B524u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7137Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E931E8u);
    esp -= 4; M32(esp) = 0x1E5ED9Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EDA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EDA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E713A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71390u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92F40u);
    esp -= 4; M32(esp) = 0x1E5EDBDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EDC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EDC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E713C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E713B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93098u);
    esp -= 4; M32(esp) = 0x1E5EDDDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EDE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E713E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E713D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92E80u);
    esp -= 4; M32(esp) = 0x1E5EDFDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EE00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E713FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92EC8u);
    esp -= 4; M32(esp) = 0x1E5EE1Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EE20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71408u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93188u);
    esp -= 4; M32(esp) = 0x1E5EE3Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EE40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7141Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92F10u);
    esp -= 4; M32(esp) = 0x1E5EE5Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EE60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71430u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93170u);
    esp -= 4; M32(esp) = 0x1E5EE7Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EE80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7143Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92E08u);
    esp -= 4; M32(esp) = 0x1E5EE9Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EEA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7144Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92D90u);
    esp -= 4; M32(esp) = 0x1E5EEBDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EEC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71458u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92FF0u);
    esp -= 4; M32(esp) = 0x1E5EEDDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EEE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7146Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92F90u);
    esp -= 4; M32(esp) = 0x1E5EEFDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EF00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71494u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71480u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E930F8u);
    esp -= 4; M32(esp) = 0x1E5EF1Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EF20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F030u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7149Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92FC0u);
    esp -= 4; M32(esp) = 0x1E5EF3Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EF40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E714BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E714ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93128u);
    esp -= 4; M32(esp) = 0x1E5EF5Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EF60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E714C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92F28u);
    esp -= 4; M32(esp) = 0x1E5EF7Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EF80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71494u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E714DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93068u);
    esp -= 4; M32(esp) = 0x1E5EF9Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EFA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F030u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E714F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92EF8u);
    esp -= 4; M32(esp) = 0x1E5EFBDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EFC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E714BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71500u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92DC0u);
    esp -= 4; M32(esp) = 0x1E5EFDDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5EFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5EFE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71514u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92EB0u);
    esp -= 4; M32(esp) = 0x1E5EFFDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F000:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71528u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93020u);
    esp -= 4; M32(esp) = 0x1E5F01Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F020:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71558u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71544u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92E20u);
    esp -= 4; M32(esp) = 0x1E5F03Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F040:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71568u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92D78u);
    esp -= 4; M32(esp) = 0x1E5F05Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F060:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7157Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E2D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92DD8u);
    esp -= 4; M32(esp) = 0x1E5F07Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F080:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E715A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92EE0u);
    esp -= 4; M32(esp) = 0x1E5F09Du; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F0A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E715C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E715B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E92DF0u);
    esp -= 4; M32(esp) = 0x1E5F0BDu; SPILL(); f_1E17DA0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F0C0:
    ecx = (uint32_t)((uint32_t)0x1E930C8u);
    esp -= 4; M32(esp) = 0x1E5F0CAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E930C8u), (uint32_t)((uint32_t)0x1E70E14u));
    esp += 4; SPILL(); return;
}

void f_1E5F0E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F0E0:
    esp -= 4; M32(esp) = 0x1E5F0E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E716A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5F0F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5F100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F100:
    esp -= 4; M32(esp) = 0x1E5F105u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E716C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5F113u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5F120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F120:
    esp -= 4; M32(esp) = 0x1E5F125u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E716ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5F133u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5F140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F140:
    { uint32_t v_ = 0x1E66DE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5F14Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5F150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F150:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E717ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93268u);
    esp -= 4; M32(esp) = 0x1E5F16Du; SPILL(); f_1E1AA10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F170:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E717B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93280u);
    esp -= 4; M32(esp) = 0x1E5F18Du; SPILL(); f_1E1AA10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F190:
    ecx = (uint32_t)((uint32_t)0x1E932A0u);
    esp -= 4; M32(esp) = 0x1E5F19Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E932A0u), (uint32_t)((uint32_t)0x1E71704u));
    esp += 4; SPILL(); return;
}

void f_1E5F1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F1B0:
    { uint32_t v_ = 0x1E66DF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5F1BAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5F1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F1C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71840u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A7E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71838u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E934A0u);
    esp -= 4; M32(esp) = 0x1E5F1DDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F1E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E488u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71870u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E933E0u);
    esp -= 4; M32(esp) = 0x1E5F1FDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F200:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7118Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71184u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93624u);
    esp -= 4; M32(esp) = 0x1E5F21Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F220:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E935E0u);
    esp -= 4; M32(esp) = 0x1E5F23Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F240:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F5F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93534u);
    esp -= 4; M32(esp) = 0x1E5F25Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F260:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71880u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93380u);
    esp -= 4; M32(esp) = 0x1E5F27Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F280:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E718A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71888u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93440u);
    esp -= 4; M32(esp) = 0x1E5F29Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F2A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7121Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71208u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E937ECu);
    esp -= 4; M32(esp) = 0x1E5F2BDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F2C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7191Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71910u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E933B0u);
    esp -= 4; M32(esp) = 0x1E5F2DDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F2E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93500u);
    esp -= 4; M32(esp) = 0x1E5F2FDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F300:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9369Cu);
    esp -= 4; M32(esp) = 0x1E5F31Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F320:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7196Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7194Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71940u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93594u);
    esp -= 4; M32(esp) = 0x1E5F33Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F340:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71978u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93350u);
    esp -= 4; M32(esp) = 0x1E5F35Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F360:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7198Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E933C8u);
    esp -= 4; M32(esp) = 0x1E5F37Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F380:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70614u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E936E4u);
    esp -= 4; M32(esp) = 0x1E5F39Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F3A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70FF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E936B4u);
    esp -= 4; M32(esp) = 0x1E5F3BDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F3C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9351Cu);
    esp -= 4; M32(esp) = 0x1E5F3DDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F3E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93410u);
    esp -= 4; M32(esp) = 0x1E5F3FDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F400:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93338u);
    esp -= 4; M32(esp) = 0x1E5F41Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F420:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A08u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E937BCu);
    esp -= 4; M32(esp) = 0x1E5F43Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F440:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B420u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B40Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E937D4u);
    esp -= 4; M32(esp) = 0x1E5F45Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F460:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A44u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9357Cu);
    esp -= 4; M32(esp) = 0x1E5F47Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F480:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70FF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71AA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93320u);
    esp -= 4; M32(esp) = 0x1E5F49Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F4A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71ACCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93470u);
    esp -= 4; M32(esp) = 0x1E5F4BDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F4C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71AD8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9366Cu);
    esp -= 4; M32(esp) = 0x1E5F4DDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F4E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70FF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71AA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71AE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9363Cu);
    esp -= 4; M32(esp) = 0x1E5F4FDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F500:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71B24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71B04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71AF4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93774u);
    esp -= 4; M32(esp) = 0x1E5F51Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F520:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71B3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71B34u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93684u);
    esp -= 4; M32(esp) = 0x1E5F53Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F540:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71B5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93488u);
    esp -= 4; M32(esp) = 0x1E5F55Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F560:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71B74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9354Cu);
    esp -= 4; M32(esp) = 0x1E5F57Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F580:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71BB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71B8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93368u);
    esp -= 4; M32(esp) = 0x1E5F59Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F5A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71C2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B4D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E935C8u);
    esp -= 4; M32(esp) = 0x1E5F5BDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F5C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71C64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71C4Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93744u);
    esp -= 4; M32(esp) = 0x1E5F5DDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F5E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71CA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71C94u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E933F8u);
    esp -= 4; M32(esp) = 0x1E5F5FDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F600:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71D18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71D04u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9360Cu);
    esp -= 4; M32(esp) = 0x1E5F61Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F620:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71D44u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93654u);
    esp -= 4; M32(esp) = 0x1E5F63Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F640:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71D98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71D88u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E935B0u);
    esp -= 4; M32(esp) = 0x1E5F65Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F660:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CDE0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93428u);
    esp -= 4; M32(esp) = 0x1E5F67Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F680:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71DF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71DE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9375Cu);
    esp -= 4; M32(esp) = 0x1E5F69Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F6A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71E3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71E38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71E24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E934B8u);
    esp -= 4; M32(esp) = 0x1E5F6BDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F6C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71E84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71E80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71E6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E937A4u);
    esp -= 4; M32(esp) = 0x1E5F6DDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F6E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71EBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71EB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E936FCu);
    esp -= 4; M32(esp) = 0x1E5F6FDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F700:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71EF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71EE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93308u);
    esp -= 4; M32(esp) = 0x1E5F71Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F720:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71F34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71F24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93564u);
    esp -= 4; M32(esp) = 0x1E5F73Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F740:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71F5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71F4Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93398u);
    esp -= 4; M32(esp) = 0x1E5F75Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F760:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71F8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71F7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93804u);
    esp -= 4; M32(esp) = 0x1E5F77Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F780:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71FBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71FACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E936CCu);
    esp -= 4; M32(esp) = 0x1E5F79Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F7A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71FE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71FD8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E934D0u);
    esp -= 4; M32(esp) = 0x1E5F7BDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F7C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72014u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72004u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E934E8u);
    esp -= 4; M32(esp) = 0x1E5F7DDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F7E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72048u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72038u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93714u);
    esp -= 4; M32(esp) = 0x1E5F7FDu; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F800:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72084u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72070u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93458u);
    esp -= 4; M32(esp) = 0x1E5F81Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F820:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E720A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9378Cu);
    esp -= 4; M32(esp) = 0x1E5F83Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F840:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E720E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9372Cu);
    esp -= 4; M32(esp) = 0x1E5F85Du; SPILL(); f_1E1AF10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5F860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F860:
    ecx = (uint32_t)((uint32_t)0x1E935ACu);
    esp -= 4; M32(esp) = 0x1E5F86Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E935ACu), (uint32_t)((uint32_t)0x1E717FCu));
    esp += 4; SPILL(); return;
}

void f_1E5F880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F880:
    esp -= 4; M32(esp) = 0x1E5F885u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7231Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5F893u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5F8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F8A0:
    esp -= 4; M32(esp) = 0x1E5F8A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E72534u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5F8B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5F8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F8C0:
    esp -= 4; M32(esp) = 0x1E5F8C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E72584u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5F8D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5F8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F8E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72AC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93888u);
    esp -= 4; M32(esp) = 0x1E5F8F6u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66E00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5F900u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5F910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F910:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72AE0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93918u);
    esp -= 4; M32(esp) = 0x1E5F926u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66E10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5F930u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5F940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F940:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A67Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E938D0u);
    esp -= 4; M32(esp) = 0x1E5F959u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66E20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5F963u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5F970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F970:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72AFCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93840u);
    esp -= 4; M32(esp) = 0x1E5F986u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66E30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5F990u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5F9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F9A0:
    esp -= 4; M32(esp) = 0x1E5F9A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E72BE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5F9B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5F9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F9C0:
    esp -= 4; M32(esp) = 0x1E5F9C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E72C34u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5F9D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5F9E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5F9E0:
    esp -= 4; M32(esp) = 0x1E5F9E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E72C84u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5F9F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5FA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FA00:
    { uint32_t v_ = 0x1E66E40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5FA0Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5FA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FA10:
    ecx = (uint32_t)((uint32_t)0x1E93B28u);
    esp -= 4; M32(esp) = 0x1E5FA1Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E93B28u), (uint32_t)((uint32_t)0x1E72C9Cu));
    esp += 4; SPILL(); return;
}

void f_1E5FA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FA30:
    { uint32_t v_ = 0x1E66E50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5FA3Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5FA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FA40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72DB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72DA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93ACCu);
    esp -= 4; M32(esp) = 0x1E5FA5Du; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FA60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72DD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72DC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E939E8u);
    esp -= 4; M32(esp) = 0x1E5FA7Du; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FA80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93B40u);
    esp -= 4; M32(esp) = 0x1E5FA9Du; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FAA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B398u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93A60u);
    esp -= 4; M32(esp) = 0x1E5FABDu; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FAC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E702A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72DE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93AE4u);
    esp -= 4; M32(esp) = 0x1E5FADDu; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FAE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72E08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72DF8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93A7Cu);
    esp -= 4; M32(esp) = 0x1E5FAFDu; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FB00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72E18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93AFCu);
    esp -= 4; M32(esp) = 0x1E5FB1Du; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FB20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93A98u);
    esp -= 4; M32(esp) = 0x1E5FB3Du; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FB40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93A48u);
    esp -= 4; M32(esp) = 0x1E5FB5Du; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FB60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7196Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7194Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71940u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93AB0u);
    esp -= 4; M32(esp) = 0x1E5FB7Du; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FB80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71978u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93A18u);
    esp -= 4; M32(esp) = 0x1E5FB9Du; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FBA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72E3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72E2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93B58u);
    esp -= 4; M32(esp) = 0x1E5FBBDu; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FBC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FBC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72E40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93A00u);
    esp -= 4; M32(esp) = 0x1E5FBDDu; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FBE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FBE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72E54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93A30u);
    esp -= 4; M32(esp) = 0x1E5FBFDu; SPILL(); f_1E1F810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FC00:
    ecx = (uint32_t)((uint32_t)0x1E93AC8u);
    esp -= 4; M32(esp) = 0x1E5FC0Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E93AC8u), (uint32_t)((uint32_t)0x1E72CDCu));
    esp += 4; SPILL(); return;
}

void f_1E5FC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FC20:
    { uint32_t v_ = 0x1E66E60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5FC2Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5FC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FC30:
    ecx = (uint32_t)((uint32_t)0x1E93E0Cu);
    esp -= 4; M32(esp) = 0x1E5FC3Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E93E0Cu), (uint32_t)((uint32_t)0x1E72E8Cu));
    esp += 4; SPILL(); return;
}

void f_1E5FC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FC50:
    { uint32_t v_ = 0x1E66E70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5FC5Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E5FC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FC60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72F1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72F08u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93D94u);
    esp -= 4; M32(esp) = 0x1E5FC7Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FC80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72F34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DBA8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93DF4u);
    esp -= 4; M32(esp) = 0x1E5FC9Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FCA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72F6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72F5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93C58u);
    esp -= 4; M32(esp) = 0x1E5FCBDu; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FCC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FCC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72F8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72F7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93CB8u);
    esp -= 4; M32(esp) = 0x1E5FCDDu; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FCE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FCE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72FC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72FB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93D7Cu);
    esp -= 4; M32(esp) = 0x1E5FCFDu; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FD00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72FF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72FE0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93C28u);
    esp -= 4; M32(esp) = 0x1E5FD1Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FD20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73018u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73008u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93C88u);
    esp -= 4; M32(esp) = 0x1E5FD3Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FD40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73040u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73034u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93DACu);
    esp -= 4; M32(esp) = 0x1E5FD5Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FD60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FD60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73074u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73060u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93D4Cu);
    esp -= 4; M32(esp) = 0x1E5FD7Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FD80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E730A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CF84u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73094u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93CD0u);
    esp -= 4; M32(esp) = 0x1E5FD9Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FDA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FDA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E730CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E730BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93DC4u);
    esp -= 4; M32(esp) = 0x1E5FDBDu; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FDC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FDC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E730F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E730E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93D64u);
    esp -= 4; M32(esp) = 0x1E5FDDDu; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FDE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73114u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73108u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93C70u);
    esp -= 4; M32(esp) = 0x1E5FDFDu; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FE00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7313Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7312Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93DDCu);
    esp -= 4; M32(esp) = 0x1E5FE1Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FE20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73164u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73154u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93CE8u);
    esp -= 4; M32(esp) = 0x1E5FE3Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FE40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73198u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73188u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93C10u);
    esp -= 4; M32(esp) = 0x1E5FE5Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FE60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E731D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E731C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93CA0u);
    esp -= 4; M32(esp) = 0x1E5FE7Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FE80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73218u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73208u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93D04u);
    esp -= 4; M32(esp) = 0x1E5FE9Du; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FEA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7323Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7322Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93BF8u);
    esp -= 4; M32(esp) = 0x1E5FEBDu; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FEC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7326Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93D34u);
    esp -= 4; M32(esp) = 0x1E5FEDDu; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FEE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E732BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E732A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93C40u);
    esp -= 4; M32(esp) = 0x1E5FEFDu; SPILL(); f_1E1FCF0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E5FF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FF00:
    ecx = (uint32_t)((uint32_t)0x1E93D1Cu);
    esp -= 4; M32(esp) = 0x1E5FF0Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E93D1Cu), (uint32_t)((uint32_t)0x1E72ECCu));
    esp += 4; SPILL(); return;
}

void f_1E5FF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FF20:
    esp -= 4; M32(esp) = 0x1E5FF25u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73304u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5FF33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5FF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FF40:
    esp -= 4; M32(esp) = 0x1E5FF45u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7333Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5FF53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5FF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FF60:
    { uint32_t v_ = 0x1E20D10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5FF6Au; SPILL(); f_1E4CEA6(c); RELOAD();
    { uint32_t v_ = 0x1E20D20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E5FF74u; SPILL(); f_1E4D80C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_1E5FF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FF80:
    esp -= 4; M32(esp) = 0x1E5FF85u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E734A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5FF93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5FFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FFA0:
    esp -= 4; M32(esp) = 0x1E5FFA5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E734C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5FFB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5FFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FFC0:
    esp -= 4; M32(esp) = 0x1E5FFC5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E734E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5FFD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E5FFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E5FFE0:
    esp -= 4; M32(esp) = 0x1E5FFE5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73508u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E5FFF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60000:
    esp -= 4; M32(esp) = 0x1E60005u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73570u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60013u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60020:
    { uint32_t v_ = 0x1E66E80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6002Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60030:
    ecx = (uint32_t)((uint32_t)0x1E93F60u);
    esp -= 4; M32(esp) = 0x1E6003Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E93F60u), (uint32_t)((uint32_t)0x1E7358Cu));
    esp += 4; SPILL(); return;
}

void f_1E60050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60050:
    { uint32_t v_ = 0x1E66E90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6005Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60060:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7362Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73624u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93EF8u);
    esp -= 4; M32(esp) = 0x1E6007Du; SPILL(); f_1E21880(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60080:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73658u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7364Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93EE0u);
    esp -= 4; M32(esp) = 0x1E6009Du; SPILL(); f_1E21880(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E600A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E600A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E354u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E340u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93F2Cu);
    esp -= 4; M32(esp) = 0x1E600BDu; SPILL(); f_1E21880(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E600C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E600C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B488u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93F94u);
    esp -= 4; M32(esp) = 0x1E600DDu; SPILL(); f_1E21880(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E600E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E600E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E38Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E37Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93F14u);
    esp -= 4; M32(esp) = 0x1E600FDu; SPILL(); f_1E21880(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60100:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E93F78u);
    esp -= 4; M32(esp) = 0x1E6011Du; SPILL(); f_1E21880(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60120:
    ecx = (uint32_t)((uint32_t)0x1E93F44u);
    esp -= 4; M32(esp) = 0x1E6012Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E93F44u), (uint32_t)((uint32_t)0x1E735CCu));
    esp += 4; SPILL(); return;
}

void f_1E60140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60140:
    esp -= 4; M32(esp) = 0x1E60145u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E737ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60153u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60160:
    esp -= 4; M32(esp) = 0x1E60165u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E737D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60173u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60180:
    esp -= 4; M32(esp) = 0x1E60185u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73804u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60193u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E601A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E601A0:
    { uint32_t v_ = 0x1E66EA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E601AAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E601B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E601B0:
    ecx = (uint32_t)((uint32_t)0x1E9403Cu);
    esp -= 4; M32(esp) = 0x1E601BAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E9403Cu), (uint32_t)((uint32_t)0x1E7381Cu));
    esp += 4; SPILL(); return;
}

void f_1E601D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E601D0:
    { uint32_t v_ = 0x1E66EB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E601DAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E601E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E601E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E738B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94084u);
    esp -= 4; M32(esp) = 0x1E601FDu; SPILL(); f_1E220A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60200:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E738BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E940E4u);
    esp -= 4; M32(esp) = 0x1E6021Du; SPILL(); f_1E220A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60220:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E738D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E738C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9406Cu);
    esp -= 4; M32(esp) = 0x1E6023Du; SPILL(); f_1E220A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60240:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E738E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71B04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E940B8u);
    esp -= 4; M32(esp) = 0x1E6025Du; SPILL(); f_1E220A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60260:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E738F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71B34u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94054u);
    esp -= 4; M32(esp) = 0x1E6027Du; SPILL(); f_1E220A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60280:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73920u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7390Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9409Cu);
    esp -= 4; M32(esp) = 0x1E6029Du; SPILL(); f_1E220A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E602A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E602A0:
    ecx = (uint32_t)((uint32_t)0x1E940B4u);
    esp -= 4; M32(esp) = 0x1E602AAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E940B4u), (uint32_t)((uint32_t)0x1E7385Cu));
    esp += 4; SPILL(); return;
}

void f_1E602C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E602C0:
    esp -= 4; M32(esp) = 0x1E602C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E739D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E602D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E602E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E602E0:
    esp -= 4; M32(esp) = 0x1E602E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E739F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E602F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60300:
    { uint32_t v_ = 0x1E66EC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6030Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60310:
    ecx = (uint32_t)((uint32_t)0x1E94184u);
    esp -= 4; M32(esp) = 0x1E6031Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94184u), (uint32_t)((uint32_t)0x1E73A0Cu));
    esp += 4; SPILL(); return;
}

void f_1E60330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60330:
    { uint32_t v_ = 0x1E66ED0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6033Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60340:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73AA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73AA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E941E4u);
    esp -= 4; M32(esp) = 0x1E6035Du; SPILL(); f_1E226A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60360:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73ACCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73AC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E941FCu);
    esp -= 4; M32(esp) = 0x1E6037Du; SPILL(); f_1E226A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60380:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73AE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73ADCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E941CCu);
    esp -= 4; M32(esp) = 0x1E6039Du; SPILL(); f_1E226A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E603A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E603A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73B08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73AFCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E941B4u);
    esp -= 4; M32(esp) = 0x1E603BDu; SPILL(); f_1E226A0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E603C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E603C0:
    ecx = (uint32_t)((uint32_t)0x1E9419Cu);
    esp -= 4; M32(esp) = 0x1E603CAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E9419Cu), (uint32_t)((uint32_t)0x1E73A4Cu));
    esp += 4; SPILL(); return;
}

void f_1E603E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E603E0:
    esp -= 4; M32(esp) = 0x1E603E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73B74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E603F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60400:
    esp -= 4; M32(esp) = 0x1E60405u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73B88u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60413u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60420:
    { uint32_t v_ = 0x1E66EE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6042Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60430:
    ecx = (uint32_t)((uint32_t)0x1E942A8u);
    esp -= 4; M32(esp) = 0x1E6043Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E942A8u), (uint32_t)((uint32_t)0x1E73BA4u));
    esp += 4; SPILL(); return;
}

void f_1E60450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60450:
    { uint32_t v_ = 0x1E66EF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6045Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60460:
    ecx = (uint32_t)((uint32_t)0x1E942A0u);
    esp -= 4; M32(esp) = 0x1E6046Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E942A0u), (uint32_t)((uint32_t)0x1E73BE4u));
    esp += 4; SPILL(); return;
}

void f_1E60480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60480:
    esp -= 4; M32(esp) = 0x1E60485u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73C9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60493u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E604A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E604A0:
    esp -= 4; M32(esp) = 0x1E604A5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73CBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E604B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E604C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E604C0:
    esp -= 4; M32(esp) = 0x1E604C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73CDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E604D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E604E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E604E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B6F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73D84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E943B0u);
    esp -= 4; M32(esp) = 0x1E604F6u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66F00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60500u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60510:
    { uint32_t v_ = 0x1E66F10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6051Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60520:
    ecx = (uint32_t)((uint32_t)0x1E943ACu);
    esp -= 4; M32(esp) = 0x1E6052Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E943ACu), (uint32_t)((uint32_t)0x1E73CF4u));
    esp += 4; SPILL(); return;
}

void f_1E60540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60540:
    { uint32_t v_ = 0x1E66F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6054Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60550:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73DACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94364u);
    esp -= 4; M32(esp) = 0x1E6056Du; SPILL(); f_1E22FB0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60570:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6DA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73DE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94394u);
    esp -= 4; M32(esp) = 0x1E6058Du; SPILL(); f_1E22FB0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60590:
    ecx = (uint32_t)((uint32_t)0x1E9437Cu);
    esp -= 4; M32(esp) = 0x1E6059Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E9437Cu), (uint32_t)((uint32_t)0x1E73D34u));
    esp += 4; SPILL(); return;
}

void f_1E605B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E605B0:
    esp -= 4; M32(esp) = 0x1E605B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73E74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E605C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E605D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E605D0:
    esp -= 4; M32(esp) = 0x1E605D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73EA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E605E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E605F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E605F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73F38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94518u);
    esp -= 4; M32(esp) = 0x1E60606u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66F30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60610u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60620:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73F58u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94498u);
    esp -= 4; M32(esp) = 0x1E60636u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66F40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60640u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60650:
    { uint32_t v_ = 0x1E66F50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6065Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60660:
    ecx = (uint32_t)((uint32_t)0x1E944FCu);
    esp -= 4; M32(esp) = 0x1E6066Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E944FCu), (uint32_t)((uint32_t)0x1E73EBCu));
    esp += 4; SPILL(); return;
}

void f_1E60680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60680:
    { uint32_t v_ = 0x1E66F60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6068Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60690:
    ecx = (uint32_t)((uint32_t)0x1E944E0u);
    esp -= 4; M32(esp) = 0x1E6069Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E944E0u), (uint32_t)((uint32_t)0x1E73EFCu));
    esp += 4; SPILL(); return;
}

void f_1E606B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E606B0:
    esp -= 4; M32(esp) = 0x1E606B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73FC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E606C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E606D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E606D0:
    esp -= 4; M32(esp) = 0x1E606D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E73FDCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E606E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E606F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E606F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7404Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74030u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94630u);
    esp -= 4; M32(esp) = 0x1E60706u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66F70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60710u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60720:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7406Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74050u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E945D0u);
    esp -= 4; M32(esp) = 0x1E60736u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66F80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60740u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60750:
    { uint32_t v_ = 0x1E66F90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6075Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60760:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70FF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94678u);
    esp -= 4; M32(esp) = 0x1E6077Du; SPILL(); f_1E235B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60780:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E945B8u);
    esp -= 4; M32(esp) = 0x1E6079Du; SPILL(); f_1E235B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E607A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E607A0:
    ecx = (uint32_t)((uint32_t)0x1E94618u);
    esp -= 4; M32(esp) = 0x1E607AAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94618u), (uint32_t)((uint32_t)0x1E73FF4u));
    esp += 4; SPILL(); return;
}

void f_1E607C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E607C0:
    { uint32_t v_ = 0x1E66FA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E607CAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E607D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E607D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70FF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9472Cu);
    esp -= 4; M32(esp) = 0x1E607EDu; SPILL(); f_1E237F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E607F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E607F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E946FCu);
    esp -= 4; M32(esp) = 0x1E6080Du; SPILL(); f_1E237F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60810:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E946E0u);
    esp -= 4; M32(esp) = 0x1E6082Du; SPILL(); f_1E237F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60830:
    ecx = (uint32_t)((uint32_t)0x1E94714u);
    esp -= 4; M32(esp) = 0x1E6083Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94714u), (uint32_t)((uint32_t)0x1E740B4u));
    esp += 4; SPILL(); return;
}

void f_1E60850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60850:
    esp -= 4; M32(esp) = 0x1E60855u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E74194u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60863u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60870:
    esp -= 4; M32(esp) = 0x1E60875u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E741C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60883u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60890:
    esp -= 4; M32(esp) = 0x1E60895u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E741ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E608A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E608B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E608B0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E742D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94898u);
    esp -= 4; M32(esp) = 0x1E608C6u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66FB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E608D0u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E608E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E608E0:
    { uint32_t v_ = 0x1E66FC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E608EAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E608F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E608F0:
    ecx = (uint32_t)((uint32_t)0x1E94894u);
    esp -= 4; M32(esp) = 0x1E608FAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94894u), (uint32_t)((uint32_t)0x1E74204u));
    esp += 4; SPILL(); return;
}

void f_1E60910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60910:
    { uint32_t v_ = 0x1E66FD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6091Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60920:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E742FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E742F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E947E4u);
    esp -= 4; M32(esp) = 0x1E6093Du; SPILL(); f_1E23F10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60940:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74338u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74330u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7431Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94830u);
    esp -= 4; M32(esp) = 0x1E6095Du; SPILL(); f_1E23F10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60960:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74398u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74380u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9484Cu);
    esp -= 4; M32(esp) = 0x1E6097Du; SPILL(); f_1E23F10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60980:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E743ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9487Cu);
    esp -= 4; M32(esp) = 0x1E6099Du; SPILL(); f_1E23F10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E609A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E609A0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E743FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E743F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E947FCu);
    esp -= 4; M32(esp) = 0x1E609BDu; SPILL(); f_1E23F10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E609C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E609C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74424u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7441Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7440Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94814u);
    esp -= 4; M32(esp) = 0x1E609DDu; SPILL(); f_1E23F10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E609E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E609E0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74464u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7445Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7444Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E947CCu);
    esp -= 4; M32(esp) = 0x1E609FDu; SPILL(); f_1E23F10(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60A00:
    ecx = (uint32_t)((uint32_t)0x1E94864u);
    esp -= 4; M32(esp) = 0x1E60A0Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94864u), (uint32_t)((uint32_t)0x1E74244u));
    esp += 4; SPILL(); return;
}

void f_1E60A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60A20:
    esp -= 4; M32(esp) = 0x1E60A25u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E74578u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60A33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60A40:
    esp -= 4; M32(esp) = 0x1E60A45u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E745BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60A53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60A60:
    esp -= 4; M32(esp) = 0x1E60A65u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E746FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60A73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60A80:
    esp -= 4; M32(esp) = 0x1E60A85u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7474Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60A93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60AA0:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A67Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94960u);
    esp -= 4; M32(esp) = 0x1E60AB9u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66FE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60AC3u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60AD0:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6BC30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94918u);
    esp -= 4; M32(esp) = 0x1E60AE9u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E66FF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60AF3u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60B00:
    esp -= 4; M32(esp) = 0x1E60B05u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E74B90u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60B13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60B20:
    esp -= 4; M32(esp) = 0x1E60B25u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E74BD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60B33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60B40:
    esp -= 4; M32(esp) = 0x1E60B45u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E74C18u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60B53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60B60:
    { uint32_t v_ = 0x1E67000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60B6Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60B70:
    ecx = (uint32_t)((uint32_t)0x1E94B10u);
    esp -= 4; M32(esp) = 0x1E60B7Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94B10u), (uint32_t)((uint32_t)0x1E74C34u));
    esp += 4; SPILL(); return;
}

void f_1E60B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60B90:
    { uint32_t v_ = 0x1E67010u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60B9Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60BA0:
    TS32((uint32_t)(0x1E949ECu), (uint32_t)((uint32_t)0x1E8C9B0u));
    esp += 4; SPILL(); return;
}

void f_1E60BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60BB0:
    TS32((uint32_t)(0x1E949F0u), (uint32_t)((uint32_t)0x1E8C9C8u));
    esp += 4; SPILL(); return;
}

void f_1E60BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60BC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74D30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74D1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94A30u);
    esp -= 4; M32(esp) = 0x1E60BDDu; SPILL(); f_1E284F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60BE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74D88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74D74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94A80u);
    esp -= 4; M32(esp) = 0x1E60BFDu; SPILL(); f_1E284F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60C00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74DC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94AF8u);
    esp -= 4; M32(esp) = 0x1E60C1Du; SPILL(); f_1E284F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60C20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74DF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74DE4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94AE0u);
    esp -= 4; M32(esp) = 0x1E60C3Du; SPILL(); f_1E284F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60C40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74E20u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94A98u);
    esp -= 4; M32(esp) = 0x1E60C5Du; SPILL(); f_1E284F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60C60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74E48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74E38u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94AB0u);
    esp -= 4; M32(esp) = 0x1E60C7Du; SPILL(); f_1E284F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60C80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74EC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74EA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94AC8u);
    esp -= 4; M32(esp) = 0x1E60C9Du; SPILL(); f_1E284F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60CA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74F20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74F04u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94A48u);
    esp -= 4; M32(esp) = 0x1E60CBDu; SPILL(); f_1E284F0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60CC0:
    ecx = (uint32_t)((uint32_t)0x1E94A64u);
    esp -= 4; M32(esp) = 0x1E60CCAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94A64u), (uint32_t)((uint32_t)0x1E74C74u));
    esp += 4; SPILL(); return;
}

void f_1E60CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60CE0:
    { uint32_t v_ = 0x1E67020u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60CEAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60CF0:
    ecx = (uint32_t)((uint32_t)0x1E94C2Cu);
    esp -= 4; M32(esp) = 0x1E60CFAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94C2Cu), (uint32_t)((uint32_t)0x1E74F9Cu));
    esp += 4; SPILL(); return;
}

void f_1E60D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60D10:
    { uint32_t v_ = 0x1E67030u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60D1Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60D20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75020u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75018u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94BB0u);
    esp -= 4; M32(esp) = 0x1E60D3Du; SPILL(); f_1E28A00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60D40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75058u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75044u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94C5Cu);
    esp -= 4; M32(esp) = 0x1E60D5Du; SPILL(); f_1E28A00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60D60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75084u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75074u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94C8Cu);
    esp -= 4; M32(esp) = 0x1E60D7Du; SPILL(); f_1E28A00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60D80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E750B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E750A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94C44u);
    esp -= 4; M32(esp) = 0x1E60D9Du; SPILL(); f_1E28A00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60DA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E750DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E750C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94C14u);
    esp -= 4; M32(esp) = 0x1E60DBDu; SPILL(); f_1E28A00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60DC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E750F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94BC8u);
    esp -= 4; M32(esp) = 0x1E60DDDu; SPILL(); f_1E28A00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60DE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75128u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75114u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94C74u);
    esp -= 4; M32(esp) = 0x1E60DFDu; SPILL(); f_1E28A00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60E00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94BE4u);
    esp -= 4; M32(esp) = 0x1E60E1Du; SPILL(); f_1E28A00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60E20:
    ecx = (uint32_t)((uint32_t)0x1E94BFCu);
    esp -= 4; M32(esp) = 0x1E60E2Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94BFCu), (uint32_t)((uint32_t)0x1E74FDCu));
    esp += 4; SPILL(); return;
}

void f_1E60E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60E40:
    esp -= 4; M32(esp) = 0x1E60E45u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E751A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60E53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60E60:
    esp -= 4; M32(esp) = 0x1E60E65u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E751CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60E73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60E80:
    esp -= 4; M32(esp) = 0x1E60E85u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E75204u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60E93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60EA0:
    esp -= 4; M32(esp) = 0x1E60EA5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E752E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60EB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60EC0:
    esp -= 4; M32(esp) = 0x1E60EC5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E75318u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60ED3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60EE0:
    esp -= 4; M32(esp) = 0x1E60EE5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E75350u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E60EF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E60F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60F00:
    { uint32_t v_ = 0x1E67040u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E60F0Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E60F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60F10:
    TS32((uint32_t)(0x1E94CD4u), (uint32_t)((uint32_t)0x1E8CB00u));
    esp += 4; SPILL(); return;
}

void f_1E60F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60F20:
    TS32((uint32_t)(0x1E94CD8u), (uint32_t)((uint32_t)0x1E8CB18u));
    esp += 4; SPILL(); return;
}

void f_1E60F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60F30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74D30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74D1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94D14u);
    esp -= 4; M32(esp) = 0x1E60F4Du; SPILL(); f_1E29810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60F50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74D88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74D74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94D64u);
    esp -= 4; M32(esp) = 0x1E60F6Du; SPILL(); f_1E29810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60F70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74DC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94DACu);
    esp -= 4; M32(esp) = 0x1E60F8Du; SPILL(); f_1E29810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60F90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74DF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74DE4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94D94u);
    esp -= 4; M32(esp) = 0x1E60FADu; SPILL(); f_1E29810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60FB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74E20u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94D7Cu);
    esp -= 4; M32(esp) = 0x1E60FCDu; SPILL(); f_1E29810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60FD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E753A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94D2Cu);
    esp -= 4; M32(esp) = 0x1E60FEDu; SPILL(); f_1E29810(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E60FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E60FF0:
    ecx = (uint32_t)((uint32_t)0x1E94D4Cu);
    esp -= 4; M32(esp) = 0x1E60FFAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94D4Cu), (uint32_t)((uint32_t)0x1E7536Cu));
    esp += 4; SPILL(); return;
}

void f_1E61010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61010:
    { uint32_t v_ = 0x1E67050u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6101Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61020:
    ecx = (uint32_t)((uint32_t)0x1E94E68u);
    esp -= 4; M32(esp) = 0x1E6102Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94E68u), (uint32_t)((uint32_t)0x1E753DCu));
    esp += 4; SPILL(); return;
}

void f_1E61040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61040:
    { uint32_t v_ = 0x1E67060u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6104Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61050:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7546Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94EB0u);
    esp -= 4; M32(esp) = 0x1E6106Du; SPILL(); f_1E29C90(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61070:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75478u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94E50u);
    esp -= 4; M32(esp) = 0x1E6108Du; SPILL(); f_1E29C90(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61090:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71D44u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94E98u);
    esp -= 4; M32(esp) = 0x1E610ADu; SPILL(); f_1E29C90(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E610B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E610B0:
    ecx = (uint32_t)((uint32_t)0x1E94E6Cu);
    esp -= 4; M32(esp) = 0x1E610BAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94E6Cu), (uint32_t)((uint32_t)0x1E7541Cu));
    esp += 4; SPILL(); return;
}

void f_1E610D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E610D0:
    esp -= 4; M32(esp) = 0x1E610D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7551Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E610E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E610F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E610F0:
    esp -= 4; M32(esp) = 0x1E610F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E75560u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E61103u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E61110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61110:
    { uint32_t v_ = 0x1E67070u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6111Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61120:
    ecx = (uint32_t)((uint32_t)0x1E94FA4u);
    esp -= 4; M32(esp) = 0x1E6112Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94FA4u), (uint32_t)((uint32_t)0x1E755F4u));
    esp += 4; SPILL(); return;
}

void f_1E61140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61140:
    { uint32_t v_ = 0x1E67080u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6114Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61150:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7546Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94FBCu);
    esp -= 4; M32(esp) = 0x1E6116Du; SPILL(); f_1E2A790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61170:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75478u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E94F74u);
    esp -= 4; M32(esp) = 0x1E6118Du; SPILL(); f_1E2A790(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61190:
    ecx = (uint32_t)((uint32_t)0x1E94F8Cu);
    esp -= 4; M32(esp) = 0x1E6119Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E94F8Cu), (uint32_t)((uint32_t)0x1E75634u));
    esp += 4; SPILL(); return;
}

void f_1E611B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E611B0:
    esp -= 4; M32(esp) = 0x1E611B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E756E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E611C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E611D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E611D0:
    esp -= 4; M32(esp) = 0x1E611D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E75720u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E611E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E611F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E611F0:
    { uint32_t v_ = 0x1E67090u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E611FAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61200:
    ecx = (uint32_t)((uint32_t)0x1E95080u);
    esp -= 4; M32(esp) = 0x1E6120Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95080u), (uint32_t)((uint32_t)0x1E7576Cu));
    esp += 4; SPILL(); return;
}

void f_1E61220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61220:
    { uint32_t v_ = 0x1E670A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6122Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61230:
    TS32((uint32_t)(0x1E95004u), (uint32_t)((uint32_t)0x1E8CCDCu));
    esp += 4; SPILL(); return;
}

void f_1E61240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61240:
    TS32((uint32_t)(0x1E95008u), (uint32_t)((uint32_t)0x1E8CCF4u));
    esp += 4; SPILL(); return;
}

void f_1E61250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61250:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9527Cu);
    esp -= 4; M32(esp) = 0x1E6126Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61270:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B398u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95170u);
    esp -= 4; M32(esp) = 0x1E6128Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61290:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95098u);
    esp -= 4; M32(esp) = 0x1E612ADu; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E612B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E612B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E757E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95230u);
    esp -= 4; M32(esp) = 0x1E612CDu; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E612D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E612D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E757F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95128u);
    esp -= 4; M32(esp) = 0x1E612EDu; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E612F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E612F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E757F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71ACCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E951B8u);
    esp -= 4; M32(esp) = 0x1E6130Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61310:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75810u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E950F8u);
    esp -= 4; M32(esp) = 0x1E6132Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61330:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75810u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71AD8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95264u);
    esp -= 4; M32(esp) = 0x1E6134Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61350:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E950B0u);
    esp -= 4; M32(esp) = 0x1E6136Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61370:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75830u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E951A0u);
    esp -= 4; M32(esp) = 0x1E6138Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61390:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75870u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75858u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95110u);
    esp -= 4; M32(esp) = 0x1E613ADu; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E613B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E613B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E951E8u);
    esp -= 4; M32(esp) = 0x1E613CDu; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E613D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E613D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E758B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E952C0u);
    esp -= 4; M32(esp) = 0x1E613EDu; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E613F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E613F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70614u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E951D0u);
    esp -= 4; M32(esp) = 0x1E6140Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61410:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95188u);
    esp -= 4; M32(esp) = 0x1E6142Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61430:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A08u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95200u);
    esp -= 4; M32(esp) = 0x1E6144Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61450:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E950C8u);
    esp -= 4; M32(esp) = 0x1E6146Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61470:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B3F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9524Cu);
    esp -= 4; M32(esp) = 0x1E6148Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61490:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B420u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B40Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E952D8u);
    esp -= 4; M32(esp) = 0x1E614ADu; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E614B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E614B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B448u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B43Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E952A8u);
    esp -= 4; M32(esp) = 0x1E614CDu; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E614D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E614D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B470u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B468u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E950E0u);
    esp -= 4; M32(esp) = 0x1E614EDu; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E614F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E614F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E758E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E758C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E952F0u);
    esp -= 4; M32(esp) = 0x1E6150Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61510:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75944u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95218u);
    esp -= 4; M32(esp) = 0x1E6152Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61530:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75988u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7596Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95158u);
    esp -= 4; M32(esp) = 0x1E6154Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61550:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E759B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95140u);
    esp -= 4; M32(esp) = 0x1E6156Du; SPILL(); f_1E2B2C0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61570:
    ecx = (uint32_t)((uint32_t)0x1E95248u);
    esp -= 4; M32(esp) = 0x1E6157Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95248u), (uint32_t)((uint32_t)0x1E757ACu));
    esp += 4; SPILL(); return;
}

void f_1E61590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61590:
    esp -= 4; M32(esp) = 0x1E61595u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E75ABCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E615A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E615B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E615B0:
    esp -= 4; M32(esp) = 0x1E615B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E75ADCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E615C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E615D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E615D0:
    esp -= 4; M32(esp) = 0x1E615D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E75B74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E615E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E615F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E615F0:
    { uint32_t v_ = 0x1E670B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E615FAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61600:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95390u);
    esp -= 4; M32(esp) = 0x1E6161Du; SPILL(); f_1E2C5D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61620:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F87Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F870u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95374u);
    esp -= 4; M32(esp) = 0x1E6163Du; SPILL(); f_1E2C5D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61640:
    ecx = (uint32_t)((uint32_t)0x1E953A8u);
    esp -= 4; M32(esp) = 0x1E6164Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E953A8u), (uint32_t)((uint32_t)0x1E75D74u));
    esp += 4; SPILL(); return;
}

void f_1E61660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61660:
    { uint32_t v_ = 0x1E670C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6166Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61670:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75DB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9542Cu);
    esp -= 4; M32(esp) = 0x1E6168Du; SPILL(); f_1E2CAC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61690:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F87Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75DC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F870u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95410u);
    esp -= 4; M32(esp) = 0x1E616ADu; SPILL(); f_1E2CAC0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E616B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E616B0:
    ecx = (uint32_t)((uint32_t)0x1E95444u);
    esp -= 4; M32(esp) = 0x1E616BAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95444u), (uint32_t)((uint32_t)0x1E75E04u));
    esp += 4; SPILL(); return;
}

void f_1E616D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E616D0:
    esp -= 4; M32(esp) = 0x1E616D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E75EA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E616E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E616F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E616F0:
    { uint32_t v_ = 0x1E670D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E616FAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61700:
    ecx = (uint32_t)((uint32_t)0x1E954E8u);
    esp -= 4; M32(esp) = 0x1E6170Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E954E8u), (uint32_t)((uint32_t)0x1E75EC4u));
    esp += 4; SPILL(); return;
}

void f_1E61720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61720:
    { uint32_t v_ = 0x1E670E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6172Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61730:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F4Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95770u);
    esp -= 4; M32(esp) = 0x1E6174Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61750:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E958C0u);
    esp -= 4; M32(esp) = 0x1E6176Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61770:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E957A4u);
    esp -= 4; M32(esp) = 0x1E6178Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61790:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95860u);
    esp -= 4; M32(esp) = 0x1E617ADu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E617B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E617B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E955F0u);
    esp -= 4; M32(esp) = 0x1E617CDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E617D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E617D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95890u);
    esp -= 4; M32(esp) = 0x1E617EDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E617F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E617F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95A28u);
    esp -= 4; M32(esp) = 0x1E6180Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61810:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95530u);
    esp -= 4; M32(esp) = 0x1E6182Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61830:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E956C8u);
    esp -= 4; M32(esp) = 0x1E6184Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61850:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F94u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95668u);
    esp -= 4; M32(esp) = 0x1E6186Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61870:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75F9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95938u);
    esp -= 4; M32(esp) = 0x1E6188Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61890:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95998u);
    esp -= 4; M32(esp) = 0x1E618ADu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E618B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E618B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95A10u);
    esp -= 4; M32(esp) = 0x1E618CDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E618D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E618D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FB4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9578Cu);
    esp -= 4; M32(esp) = 0x1E618EDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E618F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E618F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FBCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E955C0u);
    esp -= 4; M32(esp) = 0x1E6190Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61910:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95680u);
    esp -= 4; M32(esp) = 0x1E6192Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61930:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FCCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E959E0u);
    esp -= 4; M32(esp) = 0x1E6194Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61950:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FD4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95698u);
    esp -= 4; M32(esp) = 0x1E6196Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61970:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95920u);
    esp -= 4; M32(esp) = 0x1E6198Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61990:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FE4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95740u);
    esp -= 4; M32(esp) = 0x1E619ADu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E619B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E619B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F87Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F870u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95758u);
    esp -= 4; M32(esp) = 0x1E619CDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E619D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E619D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E75FECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95878u);
    esp -= 4; M32(esp) = 0x1E619EDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E619F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E619F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76020u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E955D8u);
    esp -= 4; M32(esp) = 0x1E61A0Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61A10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76038u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95968u);
    esp -= 4; M32(esp) = 0x1E61A2Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61A30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76048u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95728u);
    esp -= 4; M32(esp) = 0x1E61A4Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61A50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76064u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95590u);
    esp -= 4; M32(esp) = 0x1E61A6Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61A70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B54u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95548u);
    esp -= 4; M32(esp) = 0x1E61A8Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61A90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E957BCu);
    esp -= 4; M32(esp) = 0x1E61AADu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61AB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95950u);
    esp -= 4; M32(esp) = 0x1E61ACDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61AD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76074u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E959B0u);
    esp -= 4; M32(esp) = 0x1E61AEDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61AF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7608Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95800u);
    esp -= 4; M32(esp) = 0x1E61B0Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61B10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E760A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95620u);
    esp -= 4; M32(esp) = 0x1E61B2Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61B30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E760BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E959C8u);
    esp -= 4; M32(esp) = 0x1E61B4Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61B50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E760D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95980u);
    esp -= 4; M32(esp) = 0x1E61B6Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61B70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E760F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E760E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95500u);
    esp -= 4; M32(esp) = 0x1E61B8Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61B90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76110u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E959F8u);
    esp -= 4; M32(esp) = 0x1E61BADu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61BB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7614Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76140u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E958A8u);
    esp -= 4; M32(esp) = 0x1E61BCDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61BD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76184u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76174u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95578u);
    esp -= 4; M32(esp) = 0x1E61BEDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61BF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E761C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E761B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95638u);
    esp -= 4; M32(esp) = 0x1E61C0Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61C10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E761F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E761E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95830u);
    esp -= 4; M32(esp) = 0x1E61C2Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61C30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76228u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7621Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95518u);
    esp -= 4; M32(esp) = 0x1E61C4Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61C50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7625Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76250u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95650u);
    esp -= 4; M32(esp) = 0x1E61C6Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61C70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76290u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76284u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E956E0u);
    esp -= 4; M32(esp) = 0x1E61C8Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61C90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E762C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E762B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95848u);
    esp -= 4; M32(esp) = 0x1E61CADu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61CB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E762F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E762ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95908u);
    esp -= 4; M32(esp) = 0x1E61CCDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61CD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7632Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76320u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95818u);
    esp -= 4; M32(esp) = 0x1E61CEDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61CF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76360u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76354u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E956F8u);
    esp -= 4; M32(esp) = 0x1E61D0Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61D10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76394u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76388u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E956B0u);
    esp -= 4; M32(esp) = 0x1E61D2Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61D30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E763BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E955A8u);
    esp -= 4; M32(esp) = 0x1E61D4Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61D50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E763D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E958F0u);
    esp -= 4; M32(esp) = 0x1E61D6Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61D70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E763F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95710u);
    esp -= 4; M32(esp) = 0x1E61D8Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61D90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76408u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95608u);
    esp -= 4; M32(esp) = 0x1E61DADu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61DB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76428u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76420u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95560u);
    esp -= 4; M32(esp) = 0x1E61DCDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61DD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76460u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76454u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E957D4u);
    esp -= 4; M32(esp) = 0x1E61DEDu; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61DF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76474u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E958D8u);
    esp -= 4; M32(esp) = 0x1E61E0Du; SPILL(); f_1E2D7B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61E10:
    ecx = (uint32_t)((uint32_t)0x1E95788u);
    esp -= 4; M32(esp) = 0x1E61E1Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95788u), (uint32_t)((uint32_t)0x1E75F04u));
    esp += 4; SPILL(); return;
}

void f_1E61E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61E30:
    esp -= 4; M32(esp) = 0x1E61E35u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76504u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E61E43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E61E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61E50:
    esp -= 4; M32(esp) = 0x1E61E55u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76524u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E61E63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E61E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61E70:
    { uint32_t v_ = 0x1E670F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E61E7Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E61E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61E80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E765B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95B94u);
    esp -= 4; M32(esp) = 0x1E61E9Du; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61EA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E765C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95C0Cu);
    esp -= 4; M32(esp) = 0x1E61EBDu; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61EC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E765CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95BDCu);
    esp -= 4; M32(esp) = 0x1E61EDDu; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61EE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E765DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95C24u);
    esp -= 4; M32(esp) = 0x1E61EFDu; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61F00:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E765E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95BACu);
    esp -= 4; M32(esp) = 0x1E61F1Du; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61F20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E765ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95B7Cu);
    esp -= 4; M32(esp) = 0x1E61F3Du; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61F40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E765F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95B64u);
    esp -= 4; M32(esp) = 0x1E61F5Du; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61F60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76600u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95BC4u);
    esp -= 4; M32(esp) = 0x1E61F7Du; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61F80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76608u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95C3Cu);
    esp -= 4; M32(esp) = 0x1E61F9Du; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61FA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76614u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95B4Cu);
    esp -= 4; M32(esp) = 0x1E61FBDu; SPILL(); f_1E2E060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E61FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61FC0:
    ecx = (uint32_t)((uint32_t)0x1E95BF4u);
    esp -= 4; M32(esp) = 0x1E61FCAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95BF4u), (uint32_t)((uint32_t)0x1E76544u));
    esp += 4; SPILL(); return;
}

void f_1E61FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E61FE0:
    esp -= 4; M32(esp) = 0x1E61FE5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76688u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E61FF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62000:
    esp -= 4; M32(esp) = 0x1E62005u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7669Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62013u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62020:
    { uint32_t v_ = 0x1E67100u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6202Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62030:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E765B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95CDCu);
    esp -= 4; M32(esp) = 0x1E6204Du; SPILL(); f_1E2E460(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62050:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E766F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95CC4u);
    esp -= 4; M32(esp) = 0x1E6206Du; SPILL(); f_1E2E460(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62070:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E765C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95CACu);
    esp -= 4; M32(esp) = 0x1E6208Du; SPILL(); f_1E2E460(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62090:
    ecx = (uint32_t)((uint32_t)0x1E95CF4u);
    esp -= 4; M32(esp) = 0x1E6209Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95CF4u), (uint32_t)((uint32_t)0x1E766B4u));
    esp += 4; SPILL(); return;
}

void f_1E620B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E620B0:
    esp -= 4; M32(esp) = 0x1E620B5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76758u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E620C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E620D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E620D0:
    esp -= 4; M32(esp) = 0x1E620D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7676Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E620E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E620F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E620F0:
    { uint32_t v_ = 0x1E67110u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E620FAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62100:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E767C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95D78u);
    esp -= 4; M32(esp) = 0x1E6211Du; SPILL(); f_1E2E9B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62120:
    ecx = (uint32_t)((uint32_t)0x1E95D60u);
    esp -= 4; M32(esp) = 0x1E6212Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95D60u), (uint32_t)((uint32_t)0x1E76784u));
    esp += 4; SPILL(); return;
}

void f_1E62140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62140:
    esp -= 4; M32(esp) = 0x1E62145u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E767F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62153u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62160:
    esp -= 4; M32(esp) = 0x1E62165u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76804u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62173u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62180:
    { uint32_t v_ = 0x1E67120u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6218Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62190:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E767C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95DFCu);
    esp -= 4; M32(esp) = 0x1E621ADu; SPILL(); f_1E2EF00(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E621B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E621B0:
    ecx = (uint32_t)((uint32_t)0x1E95DE4u);
    esp -= 4; M32(esp) = 0x1E621BAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95DE4u), (uint32_t)((uint32_t)0x1E7681Cu));
    esp += 4; SPILL(); return;
}

void f_1E621D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E621D0:
    esp -= 4; M32(esp) = 0x1E621D5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76880u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E621E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E621F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E621F0:
    esp -= 4; M32(esp) = 0x1E621F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E768B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62203u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62210:
    { uint32_t v_ = 0x1E67130u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6221Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62220:
    ecx = (uint32_t)((uint32_t)0x1E95E68u);
    esp -= 4; M32(esp) = 0x1E6222Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95E68u), (uint32_t)((uint32_t)0x1E768D4u));
    esp += 4; SPILL(); return;
}

void f_1E62240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62240:
    esp -= 4; M32(esp) = 0x1E62245u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E769BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62253u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62260:
    esp -= 4; M32(esp) = 0x1E62265u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E769DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62273u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62280:
    esp -= 4; M32(esp) = 0x1E62285u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E769FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62293u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E622A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E622A0:
    { uint32_t v_ = 0x1E67140u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E622AAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E622B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E622B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76A5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95EECu);
    esp -= 4; M32(esp) = 0x1E622CDu; SPILL(); f_1E2F5E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E622D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E622D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76A70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95F1Cu);
    esp -= 4; M32(esp) = 0x1E622EDu; SPILL(); f_1E2F5E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E622F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E622F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95ED4u);
    esp -= 4; M32(esp) = 0x1E6230Du; SPILL(); f_1E2F5E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62310:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76A80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E95F34u);
    esp -= 4; M32(esp) = 0x1E6232Du; SPILL(); f_1E2F5E0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62330:
    ecx = (uint32_t)((uint32_t)0x1E95F04u);
    esp -= 4; M32(esp) = 0x1E6233Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95F04u), (uint32_t)((uint32_t)0x1E76A14u));
    esp += 4; SPILL(); return;
}

void f_1E62350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62350:
    esp -= 4; M32(esp) = 0x1E62355u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76AC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62363u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62370:
    esp -= 4; M32(esp) = 0x1E62375u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76ADCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62383u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62390:
    { uint32_t v_ = 0x1E67150u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6239Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E623A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E623A0:
    ecx = (uint32_t)((uint32_t)0x1E95FA0u);
    esp -= 4; M32(esp) = 0x1E623AAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E95FA0u), (uint32_t)((uint32_t)0x1E76AF4u));
    esp += 4; SPILL(); return;
}

void f_1E623C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E623C0:
    esp -= 4; M32(esp) = 0x1E623C5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76BBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E623D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E623E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E623E0:
    esp -= 4; M32(esp) = 0x1E623E5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76BF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E623F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62400:
    esp -= 4; M32(esp) = 0x1E62405u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76C38u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62413u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62420:
    { uint32_t v_ = 0x1E67160u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6242Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62430:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76CCCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76CB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9606Cu);
    esp -= 4; M32(esp) = 0x1E6244Du; SPILL(); f_1E2FF70(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62450:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76CD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96040u);
    esp -= 4; M32(esp) = 0x1E6246Du; SPILL(); f_1E2FF70(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62470:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76CE4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96084u);
    esp -= 4; M32(esp) = 0x1E6248Du; SPILL(); f_1E2FF70(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62490:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76CF4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9600Cu);
    esp -= 4; M32(esp) = 0x1E624ADu; SPILL(); f_1E2FF70(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E624B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E624B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76D04u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96024u);
    esp -= 4; M32(esp) = 0x1E624CDu; SPILL(); f_1E2FF70(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E624D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E624D0:
    ecx = (uint32_t)((uint32_t)0x1E9603Cu);
    esp -= 4; M32(esp) = 0x1E624DAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E9603Cu), (uint32_t)((uint32_t)0x1E76C54u));
    esp += 4; SPILL(); return;
}

void f_1E624F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E624F0:
    esp -= 4; M32(esp) = 0x1E624F5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62503u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62510:
    esp -= 4; M32(esp) = 0x1E62515u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76E00u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62523u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62530:
    esp -= 4; M32(esp) = 0x1E62535u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76E14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62543u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62550:
    esp -= 4; M32(esp) = 0x1E62555u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76E28u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62563u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62570:
    esp -= 4; M32(esp) = 0x1E62575u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E76E90u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62583u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62590:
    { uint32_t v_ = 0x1E67170u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6259Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E625A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E625A0:
    ecx = (uint32_t)((uint32_t)0x1E96128u);
    esp -= 4; M32(esp) = 0x1E625AAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E96128u), (uint32_t)((uint32_t)0x1E76EACu));
    esp += 4; SPILL(); return;
}

void f_1E625C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E625C0:
    { uint32_t v_ = 0x1E67180u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E625CAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E625D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E625D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E76F28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E715B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96140u);
    esp -= 4; M32(esp) = 0x1E625EDu; SPILL(); f_1E307D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E625F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E625F0:
    ecx = (uint32_t)((uint32_t)0x1E96158u);
    esp -= 4; M32(esp) = 0x1E625FAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E96158u), (uint32_t)((uint32_t)0x1E76EECu));
    esp += 4; SPILL(); return;
}

void f_1E62610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62610:
    esp -= 4; M32(esp) = 0x1E62615u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77014u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62623u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62630:
    esp -= 4; M32(esp) = 0x1E62635u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77070u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62643u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62650:
    esp -= 4; M32(esp) = 0x1E62655u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E770B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62663u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62670:
    { uint32_t v_ = 0x1E67190u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E6267Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62680:
    TS32((uint32_t)(0x1E9618Cu), (uint32_t)((uint32_t)0x1E8D278u));
    esp += 4; SPILL(); return;
}

void f_1E62690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62690:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E771BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E771A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71184u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96270u);
    esp -= 4; M32(esp) = 0x1E626ADu; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E626B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E626B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E771C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E711DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96228u);
    esp -= 4; M32(esp) = 0x1E626CDu; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E626D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E626D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E0D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E961F4u);
    esp -= 4; M32(esp) = 0x1E626EDu; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E626F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E626F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E962A0u);
    esp -= 4; M32(esp) = 0x1E6270Du; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62710:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7196Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E771D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71940u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96240u);
    esp -= 4; M32(esp) = 0x1E6272Du; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62730:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71978u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9620Cu);
    esp -= 4; M32(esp) = 0x1E6274Du; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62750:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7198Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E961C4u);
    esp -= 4; M32(esp) = 0x1E6276Du; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62770:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69D4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70614u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E962BCu);
    esp -= 4; M32(esp) = 0x1E6278Du; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62790:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E719D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E961DCu);
    esp -= 4; M32(esp) = 0x1E627ADu; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E627B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E627B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E71A08u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E962D4u);
    esp -= 4; M32(esp) = 0x1E627CDu; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E627D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E627D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B420u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B40Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E962ECu);
    esp -= 4; M32(esp) = 0x1E627EDu; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E627F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E627F0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77204u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E771F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96288u);
    esp -= 4; M32(esp) = 0x1E6280Du; SPILL(); f_1E31350(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62810:
    ecx = (uint32_t)((uint32_t)0x1E96258u);
    esp -= 4; M32(esp) = 0x1E6281Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E96258u), (uint32_t)((uint32_t)0x1E770CCu));
    esp += 4; SPILL(); return;
}

void f_1E62830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62830:
    esp -= 4; M32(esp) = 0x1E62835u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7728Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62843u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62850:
    esp -= 4; M32(esp) = 0x1E62855u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E772ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62863u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62870:
    esp -= 4; M32(esp) = 0x1E62875u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E772D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62883u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62890:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77364u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77354u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96390u);
    esp -= 4; M32(esp) = 0x1E628A9u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E671A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E628B3u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E628C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E628C0:
    { uint32_t v_ = 0x1E671B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E628CAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E628D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E628D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77378u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7736Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9635Cu);
    esp -= 4; M32(esp) = 0x1E628EDu; SPILL(); f_1E31740(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E628F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E628F0:
    ecx = (uint32_t)((uint32_t)0x1E96374u);
    esp -= 4; M32(esp) = 0x1E628FAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E96374u), (uint32_t)((uint32_t)0x1E772F4u));
    esp += 4; SPILL(); return;
}

void f_1E62910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62910:
    esp -= 4; M32(esp) = 0x1E62915u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77430u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62923u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62930:
    esp -= 4; M32(esp) = 0x1E62935u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77444u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62943u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62950:
    esp -= 4; M32(esp) = 0x1E62955u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77458u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62963u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62970:
    esp -= 4; M32(esp) = 0x1E62975u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7746Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62983u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62990:
    esp -= 4; M32(esp) = 0x1E62995u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77480u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E629A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E629B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E629B0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77530u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96460u);
    esp -= 4; M32(esp) = 0x1E629C6u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E671C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E629D0u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E629E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E629E0:
    { uint32_t v_ = 0x1E671D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E629EAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E629F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E629F0:
    ecx = (uint32_t)((uint32_t)0x1E964E4u);
    esp -= 4; M32(esp) = 0x1E629FAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E964E4u), (uint32_t)((uint32_t)0x1E7749Cu));
    esp += 4; SPILL(); return;
}

void f_1E62A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62A10:
    { uint32_t v_ = 0x1E671E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E62A1Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62A20:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E964B0u);
    esp -= 4; M32(esp) = 0x1E62A3Du; SPILL(); f_1E32060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62A40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E775A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7758Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E964C8u);
    esp -= 4; M32(esp) = 0x1E62A5Du; SPILL(); f_1E32060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62A60:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E775F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E775DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96528u);
    esp -= 4; M32(esp) = 0x1E62A7Du; SPILL(); f_1E32060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62A80:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77644u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7762Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96510u);
    esp -= 4; M32(esp) = 0x1E62A9Du; SPILL(); f_1E32060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62AA0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77694u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7767Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96540u);
    esp -= 4; M32(esp) = 0x1E62ABDu; SPILL(); f_1E32060(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62AC0:
    TS32((uint32_t)(0x1E9641Cu), (uint32_t)((uint32_t)0x1E8D340u));
    esp += 4; SPILL(); return;
}

void f_1E62AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62AD0:
    ecx = (uint32_t)((uint32_t)0x1E964E0u);
    esp -= 4; M32(esp) = 0x1E62ADAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E964E0u), (uint32_t)((uint32_t)0x1E774DCu));
    esp += 4; SPILL(); return;
}

void f_1E62AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62AF0:
    esp -= 4; M32(esp) = 0x1E62AF5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77774u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62B03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62B10:
    esp -= 4; M32(esp) = 0x1E62B15u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E777ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62B23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62B30:
    esp -= 4; M32(esp) = 0x1E62B35u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E777C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62B43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62B50:
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6F61Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77828u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96618u);
    esp -= 4; M32(esp) = 0x1E62B69u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E671F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E62B73u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62B80:
    { uint32_t v_ = 0x1E67200u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E62B8Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62B90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72084u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72070u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E965B0u);
    esp -= 4; M32(esp) = 0x1E62BADu; SPILL(); f_1E32630(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62BB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77850u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77840u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E965C8u);
    esp -= 4; M32(esp) = 0x1E62BCDu; SPILL(); f_1E32630(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62BD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B244u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B238u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96600u);
    esp -= 4; M32(esp) = 0x1E62BEDu; SPILL(); f_1E32630(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62BF0:
    ecx = (uint32_t)((uint32_t)0x1E965E8u);
    esp -= 4; M32(esp) = 0x1E62BFAu; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E965E8u), (uint32_t)((uint32_t)0x1E777DCu));
    esp += 4; SPILL(); return;
}

void f_1E62C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62C10:
    esp -= 4; M32(esp) = 0x1E62C15u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7793Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62C23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62C30:
    esp -= 4; M32(esp) = 0x1E62C35u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77998u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62C43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62C50:
    esp -= 4; M32(esp) = 0x1E62C55u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77A00u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62C63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62C70:
    { uint32_t v_ = 0x1E67210u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E62C7Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62C80:
    ecx = (uint32_t)((uint32_t)0x1E96768u);
    esp -= 4; M32(esp) = 0x1E62C8Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E96768u), (uint32_t)((uint32_t)0x1E77A1Cu));
    esp += 4; SPILL(); return;
}

void f_1E62CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62CA0:
    { uint32_t v_ = 0x1E67220u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E62CAAu; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62CB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77BECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77BDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96798u);
    esp -= 4; M32(esp) = 0x1E62CCDu; SPILL(); f_1E33590(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62CD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77C10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77BFCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96718u);
    esp -= 4; M32(esp) = 0x1E62CEDu; SPILL(); f_1E33590(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62CF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77C38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77C24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9674Cu);
    esp -= 4; M32(esp) = 0x1E62D0Du; SPILL(); f_1E33590(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62D10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77C60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77C4Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96730u);
    esp -= 4; M32(esp) = 0x1E62D2Du; SPILL(); f_1E33590(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62D30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77C80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77C78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E966E8u);
    esp -= 4; M32(esp) = 0x1E62D4Du; SPILL(); f_1E33590(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62D50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E77CA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96700u);
    esp -= 4; M32(esp) = 0x1E62D6Du; SPILL(); f_1E33590(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62D70:
    ecx = (uint32_t)((uint32_t)0x1E9676Cu);
    esp -= 4; M32(esp) = 0x1E62D7Au; SPILL(); f_1E4AAA0(c); RELOAD();
    TS32((uint32_t)(0x1E9676Cu), (uint32_t)((uint32_t)0x1E77A5Cu));
    esp += 4; SPILL(); return;
}

void f_1E62D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62D90:
    esp -= 4; M32(esp) = 0x1E62D95u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E77E94u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62DA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62DB0:
    esp -= 4; M32(esp) = 0x1E62DB5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E78058u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62DC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62DD0:
    esp -= 4; M32(esp) = 0x1E62DD5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E78108u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62DE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62DF0:
    esp -= 4; M32(esp) = 0x1E62DF5u; SPILL(); f_1E4A0F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1E7817Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E62E03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1E62E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62E10:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E742D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96C20u);
    esp -= 4; M32(esp) = 0x1E62E26u; SPILL(); f_1E4C700(c); RELOAD();
    { uint32_t v_ = 0x1E67230u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E62E30u; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62E40:
    { uint32_t v_ = 0x1E67240u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E62E4Au; SPILL(); f_1E4CFF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E62E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62E50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E742FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E742F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E968ECu);
    esp -= 4; M32(esp) = 0x1E62E6Du; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62E70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74338u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E74330u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7431Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96A0Cu);
    esp -= 4; M32(esp) = 0x1E62E8Du; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62E90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78480u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7846Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E969ACu);
    esp -= 4; M32(esp) = 0x1E62EADu; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62EB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E784E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E784D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96964u);
    esp -= 4; M32(esp) = 0x1E62ECDu; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62ED0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78544u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78530u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E968BCu);
    esp -= 4; M32(esp) = 0x1E62EEDu; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62EF0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78588u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78574u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9694Cu);
    esp -= 4; M32(esp) = 0x1E62F0Du; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62F10:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E785C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E785B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9688Cu);
    esp -= 4; M32(esp) = 0x1E62F2Du; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62F30:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78608u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E785F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9691Cu);
    esp -= 4; M32(esp) = 0x1E62F4Du; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62F50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E786A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78690u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96A6Cu);
    esp -= 4; M32(esp) = 0x1E62F6Du; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62F70:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78728u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78714u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96BECu);
    esp -= 4; M32(esp) = 0x1E62F8Du; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62F90:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E787A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69B52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78794u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96AB4u);
    esp -= 4; M32(esp) = 0x1E62FADu; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62FB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78828u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6AE3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E78810u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E969F4u);
    esp -= 4; M32(esp) = 0x1E62FCDu; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E62FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E62FD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E788B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E788A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96BD4u);
    esp -= 4; M32(esp) = 0x1E62FEDu; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1E63000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E63000:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E788F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E788E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E96B5Cu);
    esp -= 4; M32(esp) = 0x1E6301Du; SPILL(); f_1E356D0(c); RELOAD();
    esp += 4; SPILL(); return;
}

