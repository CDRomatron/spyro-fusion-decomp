void sub_08036DB4(void *);
void *sub_08019198(void *arg0, s32 arg1);
s32 sub_0800026A(s32, s32);
void sub_0800027C(void *, s32, s32);
s32 sub_0801980C(void *);

s32 sub_080191F4(s32 arg0) {
    s32 *flag = (s32 *)0x02006F24;
    if (*flag == 0) {
        sub_08019198((void *)0x02006D18, 3);
        *flag = 1;
    }
    return ((s32 *)0x02006D18)[2] + arg0 * 0x90;
}

void sub_080196F0(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x2C);
    s32 base;
    s32 tmp;
    s32 v;
    u8 *q;

    if (n != 0) {
        base = *(s32 *)(arg0 + 0x28);
        if (sub_0800026A(base, n) == n - 1) {
            q = *(u8 **)arg0;
            sub_0800027C(arg0 + *(s16 *)(q + 0x38), base - n + 1, *(s32 *)(q + 0x3C));
            return;
        }
    }
    tmp = sub_0801980C(arg0) + 1;
    if (tmp != sub_0801980C(arg0)) {
        v = sub_0800026A(tmp, *(s32 *)(*(u8 **)(arg0 + 0x1C) + 0xC));
        q = *(u8 **)arg0;
        sub_0800027C(arg0 + *(s16 *)(q + 0x38), v, *(s32 *)(q + 0x3C));
    }
}
