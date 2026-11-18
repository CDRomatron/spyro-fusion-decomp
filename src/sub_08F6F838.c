s32 sub_08F71914(s32, s32);
void sub_08F6F838(u8 *o) {
    s32 v = sub_08F71914(0x030025D4, *(s32*)(o+0x1C));
    u8 *p = o + 0x29;
    s32 shifted = v << 4;
    *p = (*p & 0xF) | shifted;
}

void sub_08000314(s32, s32);
void sub_08030254(u8 *a, u8 *b) {
    sub_08000314(*(s32 *)(a + 0x1BC) + 0x18, *(s32 *)(b + 4));
}

void sub_08030244(u8 *a, s32 fn) {
    sub_08000314(*(s32 *)(a + 0x1BC), fn);
}

void sub_08030230(u8 *a, s32 fn) {
    sub_08000314(*(s32 *)(a + 0x1BC) + 0x18, fn);
}
