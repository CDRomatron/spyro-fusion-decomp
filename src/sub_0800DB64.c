
extern u8 D_0200A0EC;
void sub_08035C9C(void);
void sub_0803654C(void) {
    if (D_0200A0EC != 0) {
        D_0200A0EC = 0;
        sub_08035C9C();
        *(vu16 *)0x04000134 = 0x8000;
        *(vu16 *)0x04000128 = 0;
    }
}

void sub_0800DB74(u8 *o, s16 a, s16 b, s8 c, s32 d) {
    *(s16 *)(o + 0x170) = a;
    *(s16 *)(o + 0x172) = b;
    *(u8 *)(o + 0x174) = c;
    *(u8 *)(o + 0x175) = (u8)d;
}

typedef struct { s32 a, b; } Pair;
void sub_0800DB64(u8 *o, Pair *p) {
    *(Pair *)(o + 0x170) = *p;
}

typedef struct { s32 v[4]; } Out4;
s32 sub_0803BCFC(u32, u32, u32);
s32 sub_0803BC14(u32, u32, u32);
u8 *sub_0800DB0C(u8 *dst, s32 *src) {
    Out4 out;
    Out4 in;
    s32 a, b;
    sub_0803BCFC((u32)&in, 0, 0x10);
    a = src[0];
    b = src[1];
    in.v[0] = a >> 8;
    in.v[1] = b >> 8;
    in.v[2] = (a + src[2]) >> 8;
    in.v[3] = (b + src[3]) >> 8;
    sub_0803BC14((u32)&out, (u32)&in, 0x10);
    *(Out4 *)dst = out;
    return dst;
}
