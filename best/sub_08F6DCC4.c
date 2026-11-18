extern u32 D_0300068C[];
void sub_08F740DC(void *, s32, s32);
void sub_08F6DCC4(u8 *o, s32 i) {
    s32 v;
    u16 *flags;
    flags = (u16 *)(o + 0x60);
    v = (i & 0xF) << 5;
    *flags = (*flags & 0xFFFFFE1F) | v;
    sub_08F740DC(o + 0x14, D_0300068C[i], 0);
}
