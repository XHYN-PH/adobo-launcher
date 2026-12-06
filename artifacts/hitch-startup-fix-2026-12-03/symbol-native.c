void f_30D9A90(CPU *c) {
    /* Native equivalent of the measured symbol-pool comparator. Preserve the
     * guest frame, bool return's upper bits and case-insensitive guest callback. */
    uint32_t sp=c->r[R_ESP], object=c->r[R_ECX];
    M32(sp-4)=c->r[R_EBP];
    uint32_t handle=M32(sp+4), first=TL16(handle);
    M32(sp-8)=c->r[R_ESI]; M32(sp-12)=c->r[R_EDI];
    uint32_t left, right, left_hash, right_hash;
    if (first==0xffff && TL16(handle+2)==0xffff) {
        left=TL32(object+0x20); left_hash=TL16(object+0x1e);
    } else {
        uint32_t block=TL32(TL32(object+0x24)+first*4), offset=TL16(handle+2);
        left_hash=TL16((uint32_t)(block+offset+8)); left=block+offset+10;
    }
    handle=M32(sp+8); first=TL16(handle); M32(sp-16)=c->r[R_EBX];
    if (first==0xffff && TL16(handle+2)==0xffff) {
        right=TL32(object+0x20); right_hash=TL16(object+0x1e);
    } else {
        uint32_t offset=TL16(handle+2), block=TL32(TL32(object+0x24)+first*4);
        right_hash=TL16((uint32_t)(block+offset+8)); right=block+offset+10;
    }
    uint32_t result, result_ecx=object, result_edx=left;
    if (left_hash!=right_hash) result=left_hash<right_hash;
    else if (!left) result=right & 0xffffff00u;
    else if (!right) result=1;
    else if (!TL8(object+0x1c)) {
        uint32_t a=left,b=right; uint8_t x,y;
        do { x=TL8(a++); y=TL8(b++); } while (x && x==y);
        result=x<y ? 0xffffff01u : 0;
        result_ecx=0; result_edx=(left & 0xffffff00u)|x;
    } else {
        M32(sp-16)=right; M32(sp-20)=left; M32(sp-24)=0x30D9B68u;
        c->r[R_EAX]=right; c->r[R_EDX]=left; c->r[R_ECX]=object;
        c->r[R_ESI]=right_hash; c->r[R_EDI]=left_hash;
        c->r[R_EBP]=sp-4; c->r[R_ESP]=sp-24;
        f_30D17E0(c);
        uint32_t ret_sp=c->r[R_ESP]+8;
        c->r[R_EDX]=0;
        c->r[R_EDI]=M32(ret_sp); ret_sp+=4;
        c->r[R_EAX]=(c->r[R_EAX]&0xffffff00u)|(c->r[R_EAX]>>31);
        c->r[R_ESI]=M32(ret_sp); ret_sp+=4;
        c->r[R_EBP]=M32(ret_sp); c->r[R_ESP]=ret_sp+16;
        return;
    }
    c->r[R_EAX]=result; c->r[R_ECX]=result_ecx; c->r[R_EDX]=result_edx;
    c->r[R_ESP]=sp+12;
}
