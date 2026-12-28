extern s32 D_02006998;
extern u16 sub_0803B030(u16, u16 *);
extern u16 sub_0803B2AC(u16, u16 *, s32);

u8 sub_0800A858(u16 *cur)
{
    u32 res = 0;
    s32 count = 0;
    u16 buf[4];
    s32 i;

    while (count < D_02006998 && res == 0) {
        res = sub_0803B030(count, buf);
        for (i = 0; i <= 3; i++) {
            if (buf[i] != cur[i]) {
                res |= sub_0803B2AC(count, cur, i);
                break;
            }
        }
        cur += 4;
        count++;
    }
    return res == 0;
}
