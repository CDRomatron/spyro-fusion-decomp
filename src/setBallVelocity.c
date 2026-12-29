void setBallVelocity(u8 *o, s32 a, s32 b) {
    *(s32 *)(o + (0xF0 << 1)) = a;
    *(s32 *)(o + (0xF2 << 1)) = b;
}
