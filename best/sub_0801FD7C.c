typedef struct { s32 a, b, c; } Tri;

s32 sub_08000278(void *, s32);
void sub_0800027C(void *, void *, s32);
void sub_080304D0(void *, s32);
s32 sub_0800D94C(void *);
void sub_0801FC9C(void *);
void sub_0801FC10(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, s32, s32);
s32 sub_0801CF3C(void *);
s32 sub_0801D3AC(void *);
void sub_0801D5B4(void *);
void sub_0803BCFC(void *, s32, s32);
void sub_0803BC14(void *, void *, s32);

void sub_08020120(u8 *arg0, s32 arg1) {
    u8 *q;
    u8 *x;

    *(s32 *)arg0 = 0x02003E28;
    x = *(u8 **)(arg0 + 0x258);
    if (x != NULL) {
        q = *(u8 **)x;
        sub_0800027C(x + *(s16 *)(q + 8), (void *)3, *(s32 *)(q + 0xC));
    }
    x = *(u8 **)(arg0 + 0x274);
    if (x != NULL) {
        q = *(u8 **)x;
        sub_0800027C(x + *(s16 *)(q + 8), (void *)3, *(s32 *)(q + 0xC));
    }
    sub_080304D0(arg0, arg1);
}

void sub_0801FF78(u8 *arg0) {
    u8 v = (u8)sub_0800D94C(arg0);
    u8 *q;

    if (v != 0) {
        if (**(u8 **)(arg0 + 0x1C0) == 0) {
            return;
        }
        q = *(u8 **)arg0;
        sub_08000278(arg0 + *(s16 *)(q + 0x130), *(s32 *)(q + 0x134));
        v = 0;
    }
    *(s32 *)(arg0 + 0x1A4) = v;
}

void sub_0801FE98(u8 *arg0, u8 *arg1) {
    u8 *q;

    *(u8 **)(arg0 + 0x270) = arg1;
    q = *(u8 **)arg1;
    if ((sub_08000278(arg1 + *(s16 *)(q + 0xC8), *(s32 *)(q + 0xCC)) << 24) != 0) {
        sub_08029B0C(sub_08029C8C(), 0x080E8708, 0x100);
        sub_0801FC10(arg0);
    }
}

void sub_0801FD7C(u8 *arg0) {
    Tri tmp;
    Tri dst;
    u8 *q;

    if ((sub_0801CF3C(arg0) << 24) != 0) {
        sub_0803BCFC(&tmp, 0, 12);
        tmp.a = sub_0801D3AC(arg0);
        tmp.b = 1;
        sub_0803BC14(&dst, &tmp, 12);
        q = *(u8 **)arg0;
        sub_0800027C(arg0 + *(s16 *)(q + 0x158), &dst, *(s32 *)(q + 0x15C));
        *(u8 *)(arg0 + 0x279) = 1;
        return;
    }
    sub_0801D5B4(arg0);
}
