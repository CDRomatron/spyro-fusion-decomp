extern u8 D_0200716C[];
extern u8 D_0803CBCC[];
s32 sub_0800025C(s32, s32);
void sub_08036D90(void *, void *, s32, s32, s32);
void sub_0800C0CC(void *, void *, void *, s32);
struct BufPair { u8 buf[0x20]; s32 pair[2]; };
void sub_08009200(u8 *o) {
    s32 r, t, frames, v, a, b;
    struct BufPair s;
    r = *(s32 *)(o + 0x10);
    t = sub_0800025C(r, 0xE10);
    r -= t * 0xE10;
    frames = sub_0800025C(r, 0x3C);
    r -= frames * 0x3C;
    v = (0x1AA * (r << 8)) >> 16;
    sub_08036D90(s.buf, D_0803CBCC, t, frames, v);
    a = *(s32 *)(o + 8);
    b = *(s32 *)(o + 0xC);
    s.pair[0] = a;
    s.pair[1] = b;
    sub_0800C0CC(D_0200716C, s.buf, s.pair, 0);
}
