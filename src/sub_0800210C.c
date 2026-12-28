void sub_0802FB48(void);
s32 sub_0802F9DC(void *a, s32 b, s32 c, u8 d, u8 e);

void sub_0800211C(void *o) {
    sub_0802FB48();
    *((u8 *)o + 0x15C) = -0x11 & *((u8 *)o + 0x15C);
}

void sub_0800210C(s32 *dst, s32 a, s32 b) {
    dst[0] = a;
    dst[1] = b;
    dst[2] = 0;
    *(u8 *)((u8 *)dst + 0xC) = 0x80;
}

void *sub_08002138(void *o, s32 a, s32 b, u8 c, u8 d) {
    u8 v;
    sub_0802F9DC(o, a, b, c, d);
    *(s32 *)o = 0x020011A8;
    *(s32 *)((u8 *)o + 0x1A4) = 0x19;
    v = *((u8 *)o + 0x15C);
    v = -3 & v;
    v = -5 & v;
    *((u8 *)o + 0x15C) = v;
    return o;
}

void sub_080020E0(void *o) {
    u8 v = *((u8 *)o + 0xC);
    u32 r;
    if (v == 1) {
        *(s32 *)((u8 *)o + 8) = *(s32 *)((u8 *)o + 8) + 1;
        r = 0x80;
    } else {
        r = ((u32)v << 24) >> 25;
    }
    *((u8 *)o + 0xC) = (u8)r;
}
