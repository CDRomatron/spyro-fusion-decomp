/* identical to sub_0800C3EC (matched), with its names changed by decompdecomp */
void sub_0800BB88(u8 *o);
void sub_0801B494(u8 *o);
void sub_0800BC48(u8 *o) {
    s32 t = *(s32 *)(o + 0x30);
    if (t > 0) *(s32 *)(o + 0x30) = t - 1;
    sub_0800BB88(o);
    sub_0801B494(o);
}

void sub_08F6F798(u8 *, s32);
extern u32 D_0200699C[];
u8 *sub_08F6F748(u8 *o, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    *(u32 *)(o + 0x2C) = 0x020029A8;
    *(s32 *)(o + 0x1C) = a2;
    *(s32 *)(o + 0x20) = a4;
    if (a5 != 0) D_0200699C[a5] = (u32)o;
    sub_08F6F798(o, a1);
    if (a3 != 0) *(s32 *)(o + 8) = a3;
    return o;
}

typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_020027E0[];
void sub_0802F9DC(void *, s32, s32, u8, Byte1);
void *sub_0800BA70(u8 *o, s32 a1, s32 a2, s32 a3, Byte1 a4) {
    sub_0802F9DC(o, a1, a2, a3, a4);
    *(u8 **)o = D_020027E0;
    *(s32 *)(o + (0xF0 << 1)) = 100;
    ((s8 *)o)[0x15C] = (((s8 *)o)[0x15C] & ~0x20) | 0x20;
    return o;
}

void sub_0802B0DC(s32, s32, s32);
void *sub_0800B8B0(u8 *o, s32 a1, s32 a2, s32 a3, Byte1 a4) {
    sub_0802F9DC(o, a1, a2, a3, a4);
    *(u32 *)o = 0x02002718;
    *(s32 *)(o + (0xEE << 1)) = 0;
    *(s32 *)(o + (0xF0 << 1)) = 0;
    *(s32 *)(o + (0xF2 << 1)) = 0;
    sub_0802B0DC(*(s32 *)(o + (0xE0 << 1)), 0x082A2100, 0);
    return o;
}
