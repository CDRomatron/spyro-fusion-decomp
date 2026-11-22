extern void *D_03000000[14];
extern u8 D_03000038[];
extern u8 D_020010FD[];
void sub_08F6BEC8(void) {
    void *irq = D_03000038;
    s32 base = (s32)D_03000000;
    void *h = D_020010FD;
    s32 a = base + 0x34;
    do {
        *(void **)a = h;
        a -= 4;
    } while (a >= base);
    *(void **)0x03007FFC = irq;
    *(vu16 *)0x04000200 |= 0x2000;
    *(vu16 *)0x04000208 = 1;
}
