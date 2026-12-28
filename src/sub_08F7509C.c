extern vs32 D_0300251C;
extern u16 *volatile D_03002524;
extern vs32 D_03002528;
extern vs32 D_03002534;
extern vs32 D_03002538;
extern vs32 D_0300253C;

void sub_08F7509C(void) {
    u16 v;
    if (D_0300251C == 0) {
        if (D_03002534 > 0) {
            v = 0xE51C;
        } else {
            if (D_03002538 >= D_03002528)
                return;
            v = D_03002524[(u32)D_03002538 >> 1];
            D_03002538 += 2;
        }
        *(vu16 *)0x0400012A = v;
        { vu16 *p = (vu16 *)0x04000128; u16 t = *p; *p = t | 0x80; }
    } else {
        if (D_03002538 < D_03002528)
            D_0300253C = 1;
        *(vu32 *)0x0400010C = 0;
    }
}
