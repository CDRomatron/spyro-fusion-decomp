typedef struct { s32 x, y; } Vec2_B4;

void sub_0802B4C0(u8 *o, Vec2_B4 *v) { *(Vec2_B4 *)(o + 0x14) = *v; }
void sub_0802B4C8(u8 *o, Vec2_B4 *v) { *(Vec2_B4 *)(o + 0xC) = *v; }
s32 sub_0802B4D0(u8 *o) { return *(s32 *)(o + 0x20); }
u8 sub_0802B49C(u8 *o) { return o[0x24]; }
