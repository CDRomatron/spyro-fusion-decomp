typedef struct { s32 x, y, z; } Vec3i;
typedef struct { s32 l, t, r, b; } Rect;
typedef struct { s32 x, y, w, h; } Box;
s32 sub_0802F31C(s32, Rect *, void *, s32);
void sub_0800CFB4(u8 *, void *);
void *sub_0803BC14(void *, const void *, u32);
void *sub_0803BCFC(void *, s32, u32);

void sub_0800CCF8(u8 *o, Vec3i *a, s32 h)
{
    Rect r2;
    Box in;
    Rect r, t;
    s32 x, y;
    in.x = a->x;
    in.y = a->y;
    in.w = a->z;
    in.h = h;
    sub_0803BCFC(&t, 0, sizeof(t));
    x = in.x;
    t.l = x >> 8;
    y = in.y;
    t.t = y >> 8;
    t.r = (x + in.w) >> 8;
    t.b = (y + in.h) >> 8;
    sub_0803BC14(&r, &t, sizeof(t));
    r2 = r;
    *(s32 *)(o + 0xA4) = sub_0802F31C(5, &r2, o + 0x14, 0);
    sub_0800CFB4(o, o + 0x14);
}
