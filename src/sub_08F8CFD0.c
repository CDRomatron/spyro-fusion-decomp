extern u8 D_030020EC[];
extern s32 sub_08F8D074(s32, u8);
void sub_08F8CFD0(void *arg0) {
    u8 *base = D_030020EC;
    u8 *p = base + 4;
    if ((p[9] & 2) && (p[1] & 1)) {
        ((u8 *)arg0)[4] ^= 1;
    }
    base += 4;
    if ((base[9] & 1) && (base[1] & 2)) {
        sub_08F8D074(2, 0);
        sub_08F8D074(1, 0);
    }
}
