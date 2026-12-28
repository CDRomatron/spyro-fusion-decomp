struct Unk70DC {
    u8 b0_0:6;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1_0:5;
    u8 b1_5:1;
    u8 b1_6:2;
    u8 b2;
    u8 b3;
};
extern struct Unk70DC D_030024F0[];
void sub_08F74E04(s32 i, s32 v) { D_030024F0[i].b1_0 = v; }

s32 sub_08F743E8(u8 *a) { return *(s32 *)(a + 0x20); }

void sub_08F743D4(u8 *a, s32 v) { *(s32 *)(a + 0x1C) = v; }

s32 sub_08F743C4(s32 a) { return a + 4; }

void sub_08F743BC(u8 *a, u8 v) { a[0x24] = v; }

u8 sub_08F743B4(u8 *a) { return a[0x24]; }
