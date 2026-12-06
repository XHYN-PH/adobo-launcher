#include "x86.h"
void f_30D9A90(CPU *c);
#define SPILL() do{c->r[0]=eax;c->r[1]=ecx;c->r[2]=edx;c->r[3]=ebx;c->r[4]=esp;c->r[5]=ebp;c->r[6]=esi;c->r[7]=edi;}while(0)
#define RELOAD() do{eax=c->r[0];ecx=c->r[1];edx=c->r[2];ebx=c->r[3];esp=c->r[4];ebp=c->r[5];esi=c->r[6];edi=c->r[7];}while(0)
#define TL8(a) (*(volatile uint8_t *)(MEM+(uint32_t)(a)))
#define TL16(a) (*(volatile u16u *)(MEM+(uint32_t)(a)))
#define TL32(a) (*(volatile u32u *)(MEM+(uint32_t)(a)))
#define TS32(a,v) (*(volatile u32u *)(MEM+(uint32_t)(a))=(v))
void f_30D9F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_30D9F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_30DA081;
    goto L_30D9FA9;
L_30D9FA9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_30D9FB0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x30D9FCDu; SPILL(); f_30D9A90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_30DA014;
    goto L_30D9FD1;
L_30D9FD1:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x35892BCu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_30D9FF5;
    goto L_30D9FDA;
L_30D9FDA:
    TS32((uint32_t)(0x35892BCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x35892BCu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x35892B4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x35892B8u), (uint32_t)((uint32_t)0x1FFFFu));
L_30D9FF5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_30DA00A;
    goto L_30D9FFF;
L_30D9FFF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_30DA069;
L_30DA00A:
    eax = (uint32_t)((uint32_t)0x35892B4u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_30DA069;
L_30DA014:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x30DA027u; SPILL(); f_30D9A90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_30DA077;
    goto L_30DA02B;
L_30DA02B:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x35892BCu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_30DA04F;
    goto L_30DA034;
L_30DA034:
    TS32((uint32_t)(0x35892BCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x35892BCu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x35892B4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x35892B8u), (uint32_t)((uint32_t)0x1FFFFu));
L_30DA04F:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_30DA060;
    goto L_30DA059;
L_30DA059:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_30DA065;
L_30DA060:
    eax = (uint32_t)((uint32_t)0x35892B4u);
L_30DA065:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_30DA069:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_30D9FB0;
    goto L_30DA077;
L_30DA077:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_30DA081:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}
/* Experimental native traversal: retain both comparator calls and guest frames. */
void candidate_tree(CPU *c) {
    uint32_t eax=c->r[0],ecx=c->r[1],edx=c->r[2],ebx=c->r[3],esp=c->r[4],ebp=c->r[5],esi=c->r[6],edi=c->r[7];
    M32(esp-=4)=ebp; ebp=esp;
    M32(esp-=4)=ebx; M32(esp-=4)=edi; edi=ecx;
    ebx=TL16(edi+0x10); eax=0xffff;
    if(ebx==0xffff)goto empty;
    M32(esp-=4)=esi;
next:
    ecx=TL32(edi+4);edx=M32(ebp+8);
    eax=(uint16_t)ebx;esi=eax*12;eax=ecx+esi+8;
    M32(esp-=4)=eax;M32(esp-=4)=edx;ecx=edi;
    M32(esp-=4)=0x30D9FCD;SPILL();f_30D9A90(c);RELOAD();
    if((uint8_t)eax) {
        if(!(TL8(0x35892bc)&1)) {
            TS32(0x35892bc,TL32(0x35892bc)|1);
            TS32(0x35892b4,0xffffffff);TS32(0x35892b8,0x1ffff);
        }
        ecx=0xffff;
        if((uint16_t)ebx!=0xffff) {
            eax=TL32(edi+4);ebx=TL16(eax+esi);eax+=esi;
        } else {eax=0x35892b4;ebx=TL16(eax);}
    } else {
        edx=TL32(edi+4);ecx=M32(ebp+8);eax=edx+esi+8;
        M32(esp-=4)=ecx;M32(esp-=4)=eax;ecx=edi;
        M32(esp-=4)=0x30DA027;SPILL();f_30D9A90(c);RELOAD();
        if(!(uint8_t)eax)goto found;
        if(!(TL8(0x35892bc)&1)) {
            TS32(0x35892bc,TL32(0x35892bc)|1);
            TS32(0x35892b4,0xffffffff);TS32(0x35892b8,0x1ffff);
        }
        eax=0xffff;
        if((uint16_t)ebx!=0xffff)eax=TL32(edi+4)+esi;
        else eax=0x35892b4;
        ebx=TL16(eax+2);
    }
    ecx=0xffff;
    if((uint16_t)ebx!=0xffff)goto next;
found:
    esi=M32(esp);esp+=4;
empty:
    edi=M32(esp);esp+=4;
    eax=(eax&0xffff0000u)|(uint16_t)ebx;
    ebx=M32(esp);esp+=4;ebp=M32(esp);esp+=4;esp+=8;
    SPILL();
}
