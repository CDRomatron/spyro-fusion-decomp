void sub_0802D424(u8 *o);
void sub_0802D44C(u8 *o, s32 v) {
    *(s32 *)(o + 8) = v;
    sub_0802D424(o);
}

void sub_080212B0(u8 *o);
void sub_0802D458(s32 o, s32 arg1) {
    sub_080212B0(o + 0x1C);
}
