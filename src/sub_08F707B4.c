extern u8 D_03000AC4[];
void sub_08F748B4(void *o, s32 a, u8 b, s32 c, s32 d);
void **sub_08F707B4(void **o, s32 a, u8 b, s32 c, s32 d) {
    sub_08F748B4(o, a, b, c, d);
    *o = D_03000AC4;
    return o;
}
