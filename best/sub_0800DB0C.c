
typedef struct { s32 v[4]; } Out4;
s32 sub_0803BCFC(u32, u32, u32);
s32 sub_0803BC14(u32, u32, u32);
u8 *sub_0800DB0C(u8 *dst, s32 *src) {
    Out4 out;
    s32 in[4];
    s32 a, b;
    sub_0803BCFC((u32)in, 0, 0x10);
    a = src[0];
    in[0] = a >> 8;
    b = src[1];
    in[1] = b >> 8;
    in[2] = (a + src[2]) >> 8;
    in[3] = (b + src[3]) >> 8;
    sub_0803BC14((u32)&out, (u32)in, 0x10);
    *(Out4 *)dst = out;
    return dst;
}
