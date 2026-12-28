/* identical to sub_08F7509C (matched), with its names changed by decompdecomp */
extern vs32 D_03002264;
extern u16 *volatile D_0300226C;
extern vs32 D_03002270;
extern vs32 D_0300227C;
extern vs32 D_03002280;
extern vs32 D_03002284;

void sub_08F970D4(void) {
    u16 v;
    if (D_03002264 == 0) {
        if (D_0300227C > 0) {
            v = 0xE51C;
        } else {
            if (D_03002280 >= D_03002270)
                return;
            v = D_0300226C[(u32)D_03002280 >> 1];
            D_03002280 += 2;
        }
        *(vu16 *)0x0400012A = v;
        { vu16 *p = (vu16 *)0x04000128; u16 t = *p; *p = t | 0x80; }
    } else {
        if (D_03002280 < D_03002270)
            D_03002284 = 1;
        *(vu32 *)0x0400010C = 0;
    }
}
