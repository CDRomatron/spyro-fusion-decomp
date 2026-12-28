#define ABS(v) (((v) ^ ((v) >> 31)) - ((v) >> 31))
u16 sub_0803B2EC(s16 x, s16 y);
s32 sub_080366E8(s32 dy, s32 dx) {
    s32 x = dx;
    s32 y = dy;
    s32 m = ABS(x) | ABS(y);
    while (m & 0xFFFF8000) {
        x >>= 1;
        y >>= 1;
        m = ABS(x) | ABS(y);
    }
    return sub_0803B2EC(x, y) >> 4;
}
