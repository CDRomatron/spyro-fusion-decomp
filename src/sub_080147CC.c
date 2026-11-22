extern u8 D_02006A00[];
void sub_08001F94(void *a, s32 b);

void sub_080147CC(void) {
    u8 *base = D_02006A00;
    u8 *p = base + 0x19C;
    sub_08001F94(base + 0x1A4, 2);
    sub_08001F94(p, 2);
    sub_08001F94(base + 0xC, 2);
}
