extern s32 D_02006998;
extern u16 sub_0803B030(u16, u16 *);
extern u16 sub_0803B2AC(u16, u16 *, s32, s32);

s32 sub_0800A858(u16 *cur) {
    s32 count = 0;
    u32 res = 0;
    s32 next_count;
    u16 buf[4];
    u16 *next;
    s32 i;

    if (count >= D_02006998) goto end;
loop:
    res = sub_0803B030((u16)count, buf);
    i = 0;
    next = cur + 4;
    count++;
    next_count = count;
    goto test;
inc:
    i++;
test:
    if (i > 3) goto after;
    if (buf[i] == cur[i]) goto inc;
    res |= sub_0803B2AC((u16)count, cur, i, (s32)next);
after:
    cur = next;
    count = next_count;
    if (count >= D_02006998) goto end;
    if (res == 0) goto loop;
end:
    return res == 0;
}
