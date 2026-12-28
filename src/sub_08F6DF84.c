extern u8 D_0300083C[];
void sub_08F6DD30(void *, s32, s32, s32, s32, s32);
void **sub_08F6DF84(void **o, s32 a1, s32 a2, s32 a3, s32 a4) {
    sub_08F6DD30(o, a1, a2, a3, a4, 0);
    *o = D_0300083C;
    return o;
}
