void sub_080001E4(void (*f)(void)) { f(); }

s32 getBallSpeed(u8 *o) {
    return *(s32 *)(o + (0xFA << 1));
}

void setBallVelocity(u8 *o, s32 a, s32 b) {
    *(s32 *)(o + (0xF0 << 1)) = a;
    *(s32 *)(o + (0xF2 << 1)) = b;
}

u16 sub_08000248(s32);
s32 divide(s32, u16);
void setBallSpeed(u8 *o, s32 arg1) {
    s32 *p = (s32 *)(o + (0xF0 << 1));
    s32 a = p[0], b = p[1];
    u16 r = sub_08000248(a * a + b * b);
    s32 s = (divide(0x10000, r) * arg1) >> 8;
    *(s32 *)(o + (0xF0 << 1)) = (*(s32 *)(o + (0xF0 << 1)) * s) >> 8;
    *(s32 *)(o + (0xF2 << 1)) = (*(s32 *)(o + (0xF2 << 1)) * s) >> 8;
    *(s32 *)(o + (0xFA << 1)) = arg1;
}
