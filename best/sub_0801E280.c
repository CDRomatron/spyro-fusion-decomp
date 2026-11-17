void sub_0801E280(u8 *arg0) {
    s32 zero = 0;
    u32 *base = (u32 *)(arg0 + 0x268);
    u32 *b2 = base;
    if (base[0] != 0 && ((*(u8 *)(base[0] + 0x15C)) << 0x1F) != 0) {
        base[0] = zero;
    }
    if (b2[1] != 0 && ((*(u8 *)(b2[1] + 0x15C)) << 0x1F) != 0) {
        b2[1] = zero;
    }
    if (b2[2] != 0 && ((*(u8 *)(b2[2] + 0x15C)) << 0x1F) != 0) {
        b2[2] = zero;
    }
}
