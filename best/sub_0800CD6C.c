typedef struct { s32 x, y, w, h; } Rect;
void *sub_0803BCFC(void *, s32, u32);
void *sub_0803BC14(void *, const void *, u32);
s32 sub_0802F31C(s32, Rect *, void *, s32);
void sub_0800D060(void *, void *);

static inline void ToPixels(Rect *out, Rect *r)
{
    Rect d;
    sub_0803BCFC(&d, 0, sizeof(Rect));
    d.x = r->x >> 8;
    d.y = r->y >> 8;
    d.w = (r->x + r->w) >> 8;
    d.h = (r->y + r->h) >> 8;
    sub_0803BC14(out, &d, sizeof(Rect));
}

void sub_0800CD6C(u8 *o, Rect *src, s32 w)
{
    struct { Rect p; Rect r; Rect t; } s;
    s32 x = src->x, y = src->y, h = src->h;
    s.r.x = x;
    s.r.y = y;
    s.r.w = w;
    s.r.h = h;
    ToPixels(&s.t, &s.r);
    s.p = s.t;
    *(s32 *)(o + 0xA4) = sub_0802F31C(1, &s.p, o + 0x14, 0);
    sub_0800D060(o, o + 0x14);
}
