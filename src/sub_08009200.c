extern u8 gButtonPromptFont[];
extern u8 D_0803CBCC[];
s32 divide(s32, s32);
void formatString(void *, void *, s32, s32, s32);
void drawText(void *, void *, void *, s32);
struct BufPair { u8 buf[0x20]; s32 pair[2]; };
void sub_08009200(u8 *o) {
    s32 r, t, frames, v, a, b;
    struct BufPair s;
    r = *(s32 *)(o + 0x10);
    t = divide(r, 0xE10);
    r -= t * 0xE10;
    frames = divide(r, 0x3C);
    r -= frames * 0x3C;
    v = (0x1AA * (r << 8)) >> 16;
    formatString(s.buf, D_0803CBCC, t, frames, v);
    a = *(s32 *)(o + 8);
    b = *(s32 *)(o + 0xC);
    s.pair[0] = a;
    s.pair[1] = b;
    drawText(gButtonPromptFont, s.buf, s.pair, 0);
}
