extern void sub_08018B18(void *, s32 *);
extern void sub_08018B3C(void *, s32 *);
extern void sub_080311DC(s32, s32);
extern void sub_080311CC(s32, s32);
extern void sub_08018D40(void *, s32, s32);
extern void sub_08018D7C(void *, s32, s32);
extern void sub_08018BA8(void *, s32, s32);

static inline s32 Calc(s32 v) {
    v = (v >> 8) & (s32)0xFFFFFFF0;
    if (v < 0) v += 0xF;
    return v >> 4;
}

void sub_080187D8(u8 *o, s32 *arg1) {
    s32 sp[2];
    s32 s0, s1;
    s32 x1, x0, y1, y0;
    s32 a, b, c, d;

    s0 = arg1[0];
    s1 = arg1[1];
    sp[0] = s0;
    sp[1] = s1;
    sub_08018B18(o, sp);
    sub_08018B3C(o, sp);
    sub_080311DC(*(s32 *)(o + 0x64), (*(s32 *)(o + 0x20) - *(s32 *)(o + 0x10)) >> 8);
    sub_080311CC(*(s32 *)(o + 0x64), (*(s32 *)(o + 0x24) - *(s32 *)(o + 0x14)) >> 8);
    x1 = *(s32 *)(o + 0x20);
    x0 = *(s32 *)(o + 0x10);
    a = Calc(x1 - x0);
    b = Calc(x1 + x0 - 1);
    y1 = *(s32 *)(o + 0x24);
    y0 = *(s32 *)(o + 0x14);
    c = Calc(y1 - y0);
    d = Calc(y1 + y0 - 1);
    sub_08018D40(o, a, b);
    sub_08018D7C(o, c, d);
    sub_08018BA8(o, a, b);
}
