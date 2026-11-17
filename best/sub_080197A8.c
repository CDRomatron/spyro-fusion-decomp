extern u8 D_02006C04[];
void sub_0801B494(void);
s32 sub_0801980C(void *);
s32 sub_0800026A(s32, s32);
void sub_0800027C(void *, s32, s32);

void sub_08019870(u8 *arg0) {
    u8 *r;
    u8 *base;

    sub_0801B494();
    r = *(u8 **)arg0;
    arg0 += *(s16 *)(r + 0x30);
    base = D_02006C04;
    sub_0800027C(arg0, (s32)base + 0xC, *(s32 *)(r + 0x34));
}

void sub_08019810(u8 *arg0) {
    u8 *self = arg0;
    s32 a = sub_0801980C(arg0) - 1;

    if (a != sub_0801980C(arg0)) {
        u8 *q;
        if (a < 0) {
            a += *(s32 *)(*(u8 **)(self + 0x1C) + 0xC);
        }
        q = *(u8 **)self;
        sub_0800027C(self + *(s16 *)(q + 0x38), a, *(s32 *)(q + 0x3C));
    }
}

void sub_080197A8(u8 *arg0) {
    u8 *q = *(u8 **)arg0;
    u8 *t = q + 0x38;
    u8 *r4 = arg0 + *(s16 *)t;
    s32 x = *(s32 *)(arg0 + 0x28);
    s32 y = *(s32 *)(*(u8 **)(arg0 + 0x1C) + 0xC);
    s32 z = *(s32 *)(arg0 + 0x2C);
    s32 v = sub_0800026A(x + z, y);
    sub_0800027C(r4, v, *(s32 *)(t + 4));
}
