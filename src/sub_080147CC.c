extern u8 D_02006A00[];
void destroyBitSet(void *a, s32 b);

void sub_080147CC(void) {
    u8 *base = D_02006A00;
    u8 *p = base + 0x19C;
    destroyBitSet(base + 0x1A4, 2);
    destroyBitSet(p, 2);
    destroyBitSet(base + 0xC, 2);
}
