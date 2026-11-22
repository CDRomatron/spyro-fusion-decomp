typedef struct { s32 v[4]; } Out4;
s32 sub_0803BCFC(void *, u32, u32);
s32 sub_0803BC14(void *, void *, u32);
u8 *sub_0800DB0C(u8 *dst, s32 *src) {
    Out4 out;
    Out4 in;
    s32 a, b;
    sub_0803BCFC(&in, 0, 0x10);
    a = src[0];
    *(s32 *)((u8 *)&in) = a >> 8;
    b = src[1];
    *(s32 *)((u8 *)&in + 4) = b >> 8;
    *(s32 *)((u8 *)&in + 8) = (a + src[2]) >> 8;
    *(s32 *)((u8 *)&in + 12) = (b + src[3]) >> 8;
    sub_0803BC14(&out, &in, 0x10);
    *(Out4 *)dst = out;
    return dst;
}
