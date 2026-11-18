extern s32 D_02006998;
extern u16 sub_0803B030(u16, u16 *);
extern u16 sub_0803B2AC(u16, u16 *, s32);

s32 sub_0800A858(u8 *arg0) {
    u16 idx;
    u8 *cur = arg0;
    s32 count = 0;
    u16 res = 0;
    s32 next_count;
    u16 buf[6];
    u8 *next;
    s32 i;

    if ((s32)res >= D_02006998) goto end;
loop:
    idx = count;
    res = sub_0803B030(idx, buf);
    i = 0;
    next = cur;
    next += 8;
    next_count = ++count;
    goto test;
inc:
    i++;
test:
    if (i > 3) goto after;
    if (buf[i] == ((u16 *)cur)[i]) goto inc;
    res |= sub_0803B2AC(idx, (u16 *)cur, i);
after:
    cur = next;
    count = next_count;
    if (count >= D_02006998) goto end;
    if (res == 0) goto loop;
end:
    return res == 0;
}
