void sub_080192B8(void);
void sub_08019650(void *, s32);
void *sub_08019804(void *);
s32 sub_080191F4(s32);
s32 sub_08022B9C(void);
void *sub_08032E98(s32);
void sub_0803BDF4(void *, void *);
void sub_0800027C(void *, s32, s32);
void sub_08014F28(void *);
s32 sub_08022890(s32, void *);
void *sub_0802D174(void **);
void sub_0801B4B8(void *, void *, s32);
void *sub_08036DBC(s32);
void *sub_080162D8(s32, s32);
void *sub_0802B460(void *, s32, void *);
void sub_0802D18C(void *, void *);
void sub_08029ACC(s32, s32);
s32 sub_08029C8C(void);
void sub_08029AAC(s32, s32);
s32 sub_08014E7C(void *);
s32 sub_08014E00(void *);
void sub_08014BC0(void *);
s32 sub_080073B4(void);
void sub_08036D90(void *, s32, s32, s32, s32);
void sub_08001F94(void *, s32);

void *sub_08028EE8(void *o, s32 arg1) {
    s32 cnt = 0, i, r, m1, m2, m3, m4, m5;
    void *p;
    s32 pair[2], a[2], b[2];
    s32 *pa = a, *pb = b;
    void *item;
    s32 *q;
    void *t0, *t1;

    sub_080192B8();
    *(u32 *)o = 0x02004F38;
    if (arg1 == 0x080D7DDC)
        sub_08019650(o, 3);
    for (i = 0; i <= 2; i++) {
        item = *(void **)((u8 *)sub_08019804(o) + 4 + i * 4);
        sub_080191F4(i);
        if ((sub_08022B9C() << 24) != 0) {
            t0 = sub_08032E98(0x080D26E0);
            sub_0803BDF4((u8 *)o + 0x38, t0);
            if (arg1 == 0x080D7DDC) {
                q = *(void **)item;
                sub_0800027C((u8 *)item + *(s16 *)((u8 *)q + 0x38), 0, *(s32 *)((u8 *)q + 0x3C));
            } else {
                cnt++;
            }
        } else {
            sub_08014F28(pair);
            sub_08022890(sub_080191F4(i), pair);
            p = sub_0802D174(item);
            pair[0] = *(s32 *)p;
            pair[1] = *(s32 *)((u8 *)p + 4);
            pa[0] = pair[0]; pa[1] = pair[1];
            pb[0] = pair[0]; pb[1] = pair[1];
            pa[0] = pair[0] + 0x85; pa[1] = pair[1] + 6;
            pb[0] = pair[0] + 0xC3; pb[1] = pair[1] + 6;
            m1 = (s32)sub_08036DBC(0x28);
            sub_0801B4B8(o, sub_0802B460(m1, (s32)sub_080162D8((s32)sub_08036DBC(0x3C), 0x0829D9E0), pa), 1);
            m2 = (s32)sub_08036DBC(0x28);
            sub_0801B4B8(o, sub_0802B460(m2, (s32)sub_080162D8((s32)sub_08036DBC(0x3C), 0x082E0AF0), pb), 1);
            m3 = (s32)sub_08032E98(0x080D26E4);
            m4 = sub_08014E7C(pair);
            m5 = sub_08014E00(pair);
            sub_08014BC0(pair);
            sub_08036D90((u8 *)o + 0x38, m3, m4, m5, sub_080073B4());
            sub_08001F94(a, 2);
            sub_08001F94(b, 2);
            sub_08001F94(pair, 2);
        }
        sub_0802D18C(item, (u8 *)o + 0x38 + i * 0x40);
    }
    if (cnt == 3) {
        q = **(void ***)((u8 *)sub_08019804(o) + 4);
        sub_0800027C((u8 *)q + *(s16 *)((u8 *)q + 0x38), 0, *(s32 *)((u8 *)q + 0x3C));
    }
    sub_08029ACC(sub_08029C8C(), 0xC8);
    sub_08029AAC(sub_08029C8C(), 0xC8);
    return o;
}
