extern u8 D_03002494[];
extern s32 sub_08F6B248(s32, u8);
void sub_08F6B1A4(void *arg0) {
    u8 *base = D_03002494;
    u8 *p = base + 4;
    if ((p[9] & 2) && (p[1] & 1)) {
        ((u8 *)arg0)[4] ^= 1;
    }
    base += 4;
    if ((base[9] & 1) && (base[1] & 2)) {
        sub_08F6B248(2, 0);
        sub_08F6B248(1, 0);
    }
}
