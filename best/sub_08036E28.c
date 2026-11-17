extern void sub_080386CC(s32, s32);
extern void sub_0803B2F8(s32, s32, s32);

s32 sub_08036E28(s32 a, s32 b)
{
    s32 d = b - a;
    u8 *o = *(u8 **)0x0200AEBC;
    s32 v = *(s32 *)(o + 0x80);
    s32 r4;
    s32 t;
    if (v & 3) {
        s32 n = (v + 4) & ~3;
        s32 d2;
        *(s32 *)(o + 0x80) = n;
        d2 = n - v;
        *(s32 *)(o + 0x84) -= d2;
    }
    o = *(u8 **)0x0200AEBC;
    if (*(u8 *)(*(u8 **)(o + 4) + 0x3C) != 0 && (u32)d > *(u32 *)(o + 0x84)) {
        sub_080386CC(0x08FB3C84, 0x08FB3C90);
    }
    o = *(u8 **)0x0200AEBC;
    *(s32 *)(o + 0x84) -= d;
    r4 = *(s32 *)(o + 0x80);
    *(s32 *)(o + 0x80) = r4 + d;
    t = d;
    if (t < 0) {
        t += 3;
    }
    sub_0803B2F8(a, r4, (((u32)(t << 9)) >> 11) | 0x04000000);
    return r4;
}
