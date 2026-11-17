void sub_08036DB4(void *);
void *sub_08019198(void *arg0, s32 arg1);
s32 sub_0800A914(s32);
void sub_080190B8(void *);
s32 sub_08022B9C(s32);
void sub_08022BB0(s32);
s32 sub_08022BC4(s32);
void sub_08022BD8(s32);
s32 sub_0800026A(s32, s32);
void sub_0800027C(void *, s32, s32);
s32 sub_0801980C(void *);

s32 sub_080191F4(s32 arg0) {
    s32 *flag = (s32 *)0x02006F24;
    s32 *base = (s32 *)0x02006D18;
    if (*flag == 0) {
        sub_08019198(base, 3);
        *flag = 1;
    }
    return base[2] + arg0 * 0x90;
}

void *sub_08019198(void *arg0, s32 arg1) {
    s32 off;
    s32 i;

    *(s32 *)((u8 *)arg0 + 4) = (s32)((u8 *)arg0 + 0xC);
    *(s32 *)((u8 *)arg0 + 8) = (s32)((u8 *)arg0 + 0x14);
    *(s32 *)arg0 = arg1;
    sub_0800A914(0x1000);
    sub_080190B8(arg0);
    if ((sub_08022BC4(*(s32 *)((u8 *)arg0 + 4)) << 24) != 0) {
        sub_08022BD8(*(s32 *)((u8 *)arg0 + 4));
    }
    i = 0;
    if (i < *(s32 *)arg0) {
        off = 0;
        do {
            if ((sub_08022B9C(*(s32 *)((u8 *)arg0 + 8) + off) << 24) != 0) {
                sub_08022BB0(*(s32 *)((u8 *)arg0 + 8) + off);
            }
            off += 0x90;
            i++;
        } while (i < *(s32 *)arg0);
    }
    return arg0;
}

void sub_080196F0(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 n = *(s32 *)(p + 0x2C);
    s32 base;
    s32 tmp;
    s32 v;
    u8 *q;

    if (n != 0) {
        base = *(s32 *)(p + 0x28);
        if (sub_0800026A(base, n) == n - 1) {
            q = *(u8 **)p;
            sub_0800027C(p + *(s16 *)(q + 0x38), base - n + 1, *(s32 *)(q + 0x3C));
            return;
        }
    }
    tmp = sub_0801980C(arg0) + 1;
    if (tmp != sub_0801980C(arg0)) {
        v = sub_0800026A(tmp, *(s32 *)(*(u8 **)(p + 0x1C) + 0xC));
        q = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(q + 0x38), v, *(s32 *)(q + 0x3C));
    }
}
