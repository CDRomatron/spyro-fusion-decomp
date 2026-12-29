typedef struct { s32 x, y, w, h; } Rect;
void *memset(void *, s32, u32);
void *memcpy(void *, const void *, u32);
s32 findCollisionLines(s32, Rect *, void *, s32);
void sub_0800D060(void *, void *);

static inline void Helper(Rect *out, Rect *s)
{
    Rect d;
    memset(&d, 0, 16);
    d.x = s->x >> 8;
    d.y = s->y >> 8;
    d.w = (s->x + s->w) >> 8;
    d.h = (s->y + s->h) >> 8;
    memcpy(out, &d, 16);
}

static inline Rect Load(Rect *p) { return *p; }

void sub_0800CD6C(u8 *o, Rect *src, s32 w)
{
    Rect out, v, r;
    Rect *pr;
    s32 x = src->x, y = src->y, h = src->h;
    *(s32 *)((u8 *)&v + 0) = x;
    *(s32 *)((u8 *)&v + 4) = y;
    *(s32 *)((u8 *)&v + 8) = w;
    *(s32 *)((u8 *)&v + 12) = h;
    pr = &r;
    Helper(pr, &v);
    out = Load(&r);
    *(s32 *)(o + 0xA4) = findCollisionLines(1, &out, o + 0x14, 0);
    sub_0800D060(o, o + 0x14);
}
