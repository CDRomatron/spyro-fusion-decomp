extern u32 D_020061C8;
extern void sub_08030F90(void *, s32, s32);
extern void sub_08030C00(void *, void *);
extern u16 sub_08030EF8(void *, s32);
typedef struct { s32 a, b, c, d; } Copy4;

void *sub_08030C78(u8 *o, s32 a1, u8 a2, Copy4 *src, s32 a4) {
    s32 buf[2];
    s32 *p1E4;
    s32 v0, v1;
    sub_08030F90(o, 3, a4);
    *(u32 *)o = (u32)&D_020061C8;
    *(s32 *)(o + 0x228) = a1;
    *(s32 *)(o + 0x22C) = 0x1000;
    *(Copy4 *)(o + 0x230) = *src;
    *(u8 *)(o + 0x240) = a2;
    *(u8 *)(o + 0x241) = 1;
    p1E4 = (s32 *)(o + 0x1E4);
    sub_08030C00(buf, o);
    v0 = buf[0]; v1 = buf[1];
    p1E4[0] = v0;
    p1E4[1] = v1;
    *(u32 *)(o + 0x1E0) = (u16)sub_08030EF8(o, *(s32 *)(o + 0x228));
    return o;
}
