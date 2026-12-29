typedef struct { s32 x, y; } Res;
s32 mpRandomBelow(void *, s32);
s32 mpDivide(s32, s32);

Res *sub_08F95020(Res *out, u8 *o) {
    Res r = {0, 0};
    Res *pr = &r;
    u8 *rect;
    u8 *subobj;
    s32 w, x, y, h;

    rect = o + 0x1C;
    x = *(s32 *)rect;
    w = *(s32 *)(rect + 8);
    subobj = o + 0x18;
    { u32 g = mpRandomBelow(subobj, mpDivide(w * 4, 6)); pr->x = x + mpDivide(w, 6) + (u16)g; }
    y = *(s32 *)(rect + 4);
    h = *(s32 *)(rect + 0xC);
    { u32 g = mpRandomBelow(subobj, mpDivide(h * 4, 6)); pr->y = y + mpDivide(h, 6) + (u16)g; }
    *out = r;
    return out;
}
