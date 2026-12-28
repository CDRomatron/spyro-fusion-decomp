void sub_0802D424(u8 *o);
void sub_0802D44C(u8 *o, s32 v) {
    *(s32 *)(o + 8) = v;
    sub_0802D424(o);
}

void sub_08F9625C(u8 *o);
void sub_08F96CE0(u8 *o) {
    sub_08F9625C(o + 0x1C);
}
