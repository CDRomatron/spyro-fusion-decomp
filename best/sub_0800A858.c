u16 sub_0803B030(u16, u16 *);
u16 sub_0803B2AC(u16, u8 *);

s32 sub_0800A858(u8 *arg0) {
    u16 buf[4];
    u16 r7 = 0;
    u16 r6 = 0;
    u8 *r5 = arg0;
    u16 r4;
    s32 i;
    u8 *r3;
    u16 r8;

    if (r7 < *(s32 *)0x02006998) {
        for (;;) {
            r4 = r6;
            r7 = sub_0803B030(r4, buf);
            i = 0;
            r3 = r5 + 8;
            r6++;
            r8 = r6;
            for (i = 0; i <= 3; i++) {
                if (buf[i] != ((u16 *)r5)[i]) {
                    r7 |= sub_0803B2AC(r4, r5);
                    break;
                }
            }
            r5 = r3;
            r6 = r8;
            if (r6 >= *(s32 *)0x02006998) {
                break;
            }
            if (r7 != 0) {
                break;
            }
        }
    }
    return r7 == 0 ? 1 : 0;
}
