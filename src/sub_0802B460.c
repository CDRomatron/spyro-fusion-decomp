typedef struct { s32 x, y; } Vec2;
extern u32 D_020050F8;
extern u32 D_02006F7C;
void sub_0802B460(u8 *o, s32 v, Vec2 *src) {
    s32 a, b;
    u8 *p;
    *(u32 *)(o + 0) = (u32)&D_020050F8;
    *(Vec2 *)(o + 4) = *src;
    a = *(s32 *)&D_02006F7C;
    *(u32 *)(o + 0xC) = a;
    b = *(s32 *)((u8 *)&D_02006F7C + 4);
    *(u32 *)(o + 0x10) = b;
    *(u32 *)(o + 0x14) = a;
    *(u32 *)(o + 0x18) = b;
    *(u32 *)(o + 0x1C) = 0;
    *(u32 *)(o + 0x20) = v;
    p = o + 0x24;
    *p++ = 0;
    *p = 0;
}
