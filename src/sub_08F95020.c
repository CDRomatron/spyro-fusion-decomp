typedef struct { s32 x, y; } Res;
s32 sub_08F8DED8(void *, s32);
s32 sub_08F8F268(s32, s32);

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
    { u32 g = sub_08F8DED8(subobj, sub_08F8F268(w * 4, 6)); pr->x = x + sub_08F8F268(w, 6) + (u16)g; }
    y = *(s32 *)(rect + 4);
    h = *(s32 *)(rect + 0xC);
    { u32 g = sub_08F8DED8(subobj, sub_08F8F268(h * 4, 6)); pr->y = y + sub_08F8F268(h, 6) + (u16)g; }
    *out = r;
    return out;
}
