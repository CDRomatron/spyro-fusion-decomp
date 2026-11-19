s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);

s32 sub_08006BD4(void *unused, void **arg1) {
    u8 *base;
    u8 *p;
    s32 count = 0;
    s32 sum = 0;
    s32 acc;
    s32 limit;
    s32 idx;
    s32 ret;
    s32 off;

    base = (u8 *)*arg1;
    if (*(s32 *)base < 0) goto skip1;
    off = 0;
loop1:
    sum += *(s32 *)(base + off + 0xC);
    off += 0x10;
    count++;
    if (*(s32 *)(base + off) >= 0) goto loop1;
skip1:
    ret = 0;
    limit = sub_0800026A(sub_08000222(), sum);
    idx = 0;
    if (ret < count) {
        p = (u8 *)*arg1;
        acc = *(s32 *)(p + 0xC);
        if (acc <= limit) {
            do {
                p += 0x10;
                idx++;
                if (idx >= count) goto done;
                acc += *(s32 *)(p + 0xC);
            } while (acc <= limit);
            ret = idx;
        }
    }
done:
    return ret;
}
