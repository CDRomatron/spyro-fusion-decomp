/* identical to sub_0802D15C (matched), with its names changed by decompdecomp */
typedef struct { s32 v[4]; } Vec4i;
void sub_08F747F8(u8 *o, Vec4i *v) {
    *(Vec4i *)(o + (0x8A << 1)) = *v;
}

void sub_0802D444(u8 *o) {
    *(s32 *)(o + 4) = 0;
}

void sub_0802D424(u8 *o);
void sub_0802D44C(u8 *o, s32 v) {
    *(s32 *)(o + 8) = v;
    sub_0802D424(o);
}

void setTextFont(u8 *o);
void sub_0802D458(u8 *o) {
    setTextFont(o + 0x1C);
}
