typedef struct Pair { s32 a; s32 b; } Pair;
extern void sub_08024964(u8 *, s32);
extern void sub_0801B668(u8 *);
extern void *sub_08011DF8(u8 *, void *);
extern void sub_0803C5CC(void);

s32 sub_08F93AAC(u8 *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r4;
    s32 *arr = (s32 *)(arg0 + 0x154);
    var_r4 = 0;
    var_r2 = 0;
    if (arr[0] != arg1) {
loop_1:
        var_r2 += 1;
        if (var_r2 <= 0xF) {
            if (arr[var_r2] == arg1) {
                var_r4 = var_r2;
            } else {
                goto loop_1;
            }
        }
    }
    return var_r4;
}

void sub_080249C8(u8 *arg0, Pair *arg1) {
    s32 n;
    s32 *cnt;
    sub_08024964(arg0, arg1->a);
    cnt = (s32 *)(arg0 + 0x2A8);
    n = *cnt;
    if (n <= 15) {
        if (n == 0) {
            sub_0801B668(arg0);
        }
        n = *cnt;
        {
            Pair *d = (Pair *)(arg0 + n * 8 + 0x268);
            d->a = arg1->a;
            d->b = arg1->b;
        }
        *cnt = n + 1;
    }
}

s32 sub_08024894(u8 *arg0) {
    s32 r4 = 0;
    u8 *p = sub_08011DF8(arg0 + 0x178, sub_0803C5CC);
    if (p != NULL) {
        r4 = 2;
        if (*(s32 *)(p + 0x178) > *(s32 *)(arg0 + 0x178))
            r4 = 1;
    }
    return r4;
}

s32 sub_08024888(u8 *arg0) {
    return *(s32 *)(arg0 + 0x2D0);
}
