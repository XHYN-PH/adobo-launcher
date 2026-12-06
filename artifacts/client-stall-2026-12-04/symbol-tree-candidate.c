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
