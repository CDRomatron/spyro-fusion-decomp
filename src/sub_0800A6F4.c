extern u8 D_02006C04[];
extern void sub_080319F0(s32, s32);
void sub_0800A6F4(void *arg0) {
    u8 *base = D_02006C04;
    u8 *p = base + 4;
    if ((p[9] & 2) && (p[1] & 1)) {
        ((u8 *)arg0)[4] ^= 1;
    }
    base += 4;
    if ((base[9] & 1) && (base[1] & 2)) {
        sub_080319F0(2, 0);
        sub_080319F0(1, 0);
    }
}
