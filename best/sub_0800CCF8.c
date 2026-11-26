typedef struct { s32 x, y, z; } Vec3i;
typedef struct { s32 x, y, w, h; } Rect;
s32 sub_0802F31C(s32, Rect *, void *, s32);
void sub_0800CFB4(u8 *, void *);
void *sub_0803BC14(void *, const void *, u32);
void *sub_0803BCFC(void *, s32, u32);

static inline void ToPixels(Rect *out, s32 x, s32 y, s32 w, s32 h)
{
    Rect r;
    Rect d;
    r.x = x;
    r.y = y;
    r.w = w;
    r.h = h;
    sub_0803BCFC(&d, 0, sizeof(Rect));
    d.x = r.x >> 8;
    d.y = r.y >> 8;
    d.w = (r.x + r.w) >> 8;
    d.h = (r.y + r.h) >> 8;
    sub_0803BC14(out, &d, sizeof(Rect));
}

void sub_0800CCF8(u8 *o, Vec3i *a, s32 h)
{
    Rect p, t;
    Rect *pt = &t;
    ToPixels(pt, a->x, a->y, a->z, h);
    p = *pt;
    *(s32 *)(o + 0xA4) = sub_0802F31C(5, &p, o + 0x14, 0);
    sub_0800CFB4(o, o + 0x14);
}
