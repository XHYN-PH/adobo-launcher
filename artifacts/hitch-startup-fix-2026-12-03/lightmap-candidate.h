static void optimized_convert(CPU *c) {
    uint32_t sp=c->r[R_ESP];
    M32(sp-4)=c->r[R_EBP];
    double scaled=(double)MF32(sp+4)*MF64(0x1B9EF38u);
    double upper=MF64(0x1B9EF30u);
    double value=upper>scaled ? scaled : upper;
    MF32(sp+4)=(float)value;
    c->st[(c->top+6)&7]=value;
    c->st[(c->top+7)&7]=0.0;
    uint32_t result=(uint32_t)cvt_f2i(truncf(MF32(sp+4)));
    if (!(value>0.0)) result=(uint32_t)cvt_f2i(truncf(MF32(0x1B994D8u)));
    c->r[R_EAX]=result;
    c->r[R_ESP]=sp+4;
}
