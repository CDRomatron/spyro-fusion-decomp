typedef struct { s32 a, b, c; } E;
void sub_08F942D8(u8 *o) {
    E *cur = *(E**)(o+0x10);
    s32 n = *(s32*)(o+0xC);
    if (n > 0) {
        E *base = *(E**)(o+8);
        s32 off = 0;
        s32 i = n;
        do {
            E *item = (E*)(off + (u32)base);
            item->c = (s32)(cur + 1);
            cur = (E*)((u8*)cur + (item->b + 12));
            off += 12;
            i--;
        } while (i != 0);
    }
}
