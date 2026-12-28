/* identical to sub_08F74EA0 (matched), with its names changed by decompdecomp */
s32 sub_08F8F268(s32, s32);
s32 sub_08F96ED8(s32 arg0) {
    s32 x, a, b;
    x = arg0 * 0x12;
    a = sub_08F8F268(0x1C200, x);
    b = sub_08F8F268(0x40000, a);
    return sub_08F8F268((b + 0xA) * 0x78, 0x64);
}

extern u8 D_03002510[];
void sub_08F74E58(void) {
    *(vu32 *)0x04000050 = *(u32 *)D_03002510;
    *(vu16 *)(0x04000050 + 4) = (u32)(*(u8 *)(D_03002510 + 4) << 0x1B) >> 0x1B;
}

typedef struct { s16 a; s16 b; } Pair16;
extern Pair16 D_03002500[];
void sub_08F74E38(s32 i, s16 v) { D_03002500[i].a = v; }

struct S24F0 {
    u8 b0_0:6;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1_0:5;
    u8 b1_5:1;
    u8 b1_6:2;
    u8 b2;
    u8 b3;
};
extern struct S24F0 D_030024F0[];
void sub_08F74E20(s32 i, s32 v) { D_030024F0[i].b1_6 = v; }
