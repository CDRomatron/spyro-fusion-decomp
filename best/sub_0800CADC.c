typedef struct { s32 x, y; u32 w, h; } Rect;
void sub_08000280(void *, Rect *, s32, s32);
void sub_0803BC14(void *, void *, s32);
void sub_0800CADC(u8 *o) {
    Rect r, t;
    u8 *xp = o + 0x178;
    s32 xv = *(s32 *)xp;
    u8 *q = o + 0x170;
    u32 w = (u32)q[4] << 8;
    u8 *yp = o + 0x17C;
    s32 yv = *(s32 *)yp;
    u32 h = (u32)q[5] << 8;
    u8 *p = o + 0x190;
    s32 d;
    r.x = xv - ((u32)w >> 1);
    r.y = yv - ((u32)h >> 1);
    r.w = w; r.h = h;
    d = *(s32 *)(p + 4) - r.y;
    if (d > 0) {
        u8 *base = *(u8 **)o;
        sub_08000280(o + *(s16 *)(base + 0x98), &r, d, *(s32 *)(base + 0x9C));
        t.x = xv - ((u32)w >> 1); t.y = yv - ((u32)h >> 1); t.w = w; t.h = h;
        sub_0803BC14(&t, &t, 0x10); r = t;
    }
    d = r.y + r.h - (*(s32 *)(p + 4) + *(s32 *)(p + 0xC));
    if (d > 0) {
        u8 *base = *(u8 **)o;
        sub_08000280(o + *(s16 *)(base + 0x90), &r, d, *(s32 *)(base + 0x94));
        t.x = xv - ((u32)w >> 1); t.y = yv - ((u32)h >> 1); t.w = w; t.h = h;
        sub_0803BC14(&t, &t, 0x10); r = t;
    }
    d = *(s32 *)p - r.x;
    if (d > 0) {
        u8 *base = *(u8 **)o;
        sub_08000280(o + *(s16 *)(base + 0xA0), &r, d, *(s32 *)(base + 0xA4));
        t.x = xv - ((u32)w >> 1); t.y = yv - ((u32)h >> 1); t.w = w; t.h = h;
        sub_0803BC14(&t, &t, 0x10); r = t;
    }
    d = r.x + r.w - (*(s32 *)p + *(s32 *)(p + 8));
    if (d > 0) {
        u8 *base = *(u8 **)o;
        sub_08000280(o + *(s16 *)(base + 0xA8), &r, d, *(s32 *)(base + 0xAC));
    }
}
