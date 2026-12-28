/* identical to sub_08F75130 (matched), with its names changed by decompdecomp */
extern vs32 D_03002260;
extern vs32 D_03002264;
extern vs32 D_03002268;
extern u16 *volatile D_0300226C;
extern vs32 D_03002270;
extern vs32 D_0300227C;
extern vs32 D_03002280;
extern vs32 D_03002284;

void sub_08F97168(void) {
    u16 data;
    s32 i;
    vu16 *p;
    if ((*(vu16 *)0x04000128 >> 6) & 1)
        D_03002284 = 1;
    data = *(vu16 *)0x04000120;
    if (D_03002264 == 0) {
        if (D_03002280 > 0) {
            i = 1;
            if (i < D_03002268) {
                vs32 *err = &D_03002284;
                p = (vu16 *)0x04000122;
                do {
                    if (*p == 0xFFFF)
                        *err = 1;
                    p++;
                    i++;
                } while (i < D_03002268);
            }
        }
        if (data == 0xE51C)
            D_0300227C--;
        {
            s32 r = D_03002260;
            *(vu32 *)0x0400010C = 0;
            *(vu32 *)0x0400010C = (0x10000 - r) | 0xC10000;
        }
    } else {
        s32 magic;
        if (D_0300227C > 0) {
            if (data == 0xE51C)
                D_0300227C++;
            else if (D_0300227C > 0x20)
                D_0300227C = 0;
        }
        if (D_0300227C == 0 && D_03002280 < D_03002270) {
            D_0300226C[(u32)D_03002280 >> 1] = data;
            D_03002280 += 2;
        }
        magic = 0xE51C;
        *(vu16 *)0x0400012A = magic;
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC1EEEF;
    }
}
