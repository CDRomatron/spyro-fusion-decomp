extern vs32 D_03002518;
extern vs32 D_0300251C;
extern vs32 D_03002520;
extern u16 *volatile D_03002524;
extern vs32 D_03002528;
extern vs32 D_03002534;
extern vs32 D_03002538;
extern vs32 D_0300253C;

void sub_08F75130(void) {
    u16 data;
    s32 i;
    vu16 *p;
    if ((*(vu16 *)0x04000128 >> 6) & 1)
        D_0300253C = 1;
    data = *(vu16 *)0x04000120;
    if (D_0300251C == 0) {
        if (D_03002538 > 0) {
            i = 1;
            if (i < D_03002520) {
                vs32 *err = &D_0300253C;
                p = (vu16 *)0x04000122;
                do {
                    if (*p == 0xFFFF)
                        *err = 1;
                    p++;
                    i++;
                } while (i < D_03002520);
            }
        }
        if (data == 0xE51C)
            D_03002534--;
        {
            s32 r = D_03002518;
            *(vu32 *)0x0400010C = 0;
            *(vu32 *)0x0400010C = (0x10000 - r) | 0xC10000;
        }
    } else {
        s32 magic;
        if (D_03002534 > 0) {
            if (data == 0xE51C)
                D_03002534++;
            else if (D_03002534 > 0x20)
                D_03002534 = 0;
        }
        if (D_03002534 == 0 && D_03002538 < D_03002528) {
            D_03002524[(u32)D_03002538 >> 1] = data;
            D_03002538 += 2;
        }
        magic = 0xE51C;
        *(vu16 *)0x0400012A = magic;
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC1EEEF;
    }
}
