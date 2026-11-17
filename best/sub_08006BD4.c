void sub_0801B210(void **);
void sub_0800027C(void *, s32, s32);
void sub_0800B124(s32, s32);
void sub_0800C54C(void *, s32);
s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);

void sub_08006C64(void *arg0, s32 arg1) {
    s32 *inner;
    void **p;

    *(s32 *)arg0 = 0x02001F08;
    sub_0801B210(*(void ***)((u8 *)arg0 + 0x3C));
    p = *(void ***)((u8 *)arg0 + 0x3C);
    if (p != NULL) {
        inner = (s32 *)*p;
        sub_0800027C((u8 *)p + *(s16 *)((u8 *)inner + 8), 3, inner[3]);
    }
    p = *(void ***)((u8 *)arg0 + 0x44);
    if (p != NULL) {
        inner = (s32 *)*p;
        sub_0800027C((u8 *)p + *(s16 *)((u8 *)inner + 8), 3, inner[3]);
    }
    if (*(s32 *)((u8 *)arg0 + 0x38) != 0) {
        sub_0800B124(*(s32 *)((u8 *)arg0 + 0x38), 3);
    }
    sub_0800C54C(arg0, arg1);
}

s32 sub_08006BD4(void *unused, void **arg1) {
    u8 *base;
    u8 *p;
    s32 count = 0;
    s32 sum = 0;
    s32 off = 0;
    s32 limit;
    s32 idx;
    s32 acc;
    s32 ret;

    base = (u8 *)*arg1;
    if (*(s32 *)base >= 0) {
        do {
            sum += *(s32 *)(base + off + 0xC);
            off += 0x10;
            count++;
        } while (*(s32 *)(base + off) >= 0);
    }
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
                if (idx >= count) {
                    goto done;
                }
                acc += *(s32 *)(p + 0xC);
            } while (acc <= limit);
            ret = idx;
        }
    }
done:
    return ret;
}
