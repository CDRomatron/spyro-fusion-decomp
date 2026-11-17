void sub_08014DA4(s32, s32);
s32 sub_08014BE8(s32, s32, s32, s32);
s32 sub_08014E08(void);
s32 sub_08014E0C(void);
s32 sub_08014F20(void);

void sub_080131AC(void) {
    u8 *r2;
    u8 *r4;
    u8 *tbl;
    s32 a, b, c;
    sub_08014F20();
    a = sub_08014E0C();
    sub_08014F20();
    b = sub_08014E08();
    c = sub_08014BE8(sub_08014F20(), a, b, 0);
    if (c < 0) {
        c = 0;
    }
    if (c > 3) {
        c = 3;
    }
    if (c > 1) {
        tbl = (u8 *)0x080DBBAC;
        r2 = tbl + a * 0x3C;
        if (*(s32 *)r2 != -1) {
            r4 = r2 + (c - 1) * 4;
            do {
                if (*(s32 *)r2 == b) {
                    sub_08014DA4(sub_08014F20(), *(s32 *)r4);
                    return;
                }
                r2 += 0xC;
                r4 += 0xC;
            } while (*(s32 *)r2 != -1);
        }
    }
}
