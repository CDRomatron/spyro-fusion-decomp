typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2s;
typedef struct { s32 x, y, z; } Vec3s;
typedef struct { s32 x, y, w, h; } Rect;
extern u8 D_02004188[];
void sub_0802F9DC(void *, s32, Vec2s *, u8, Byte1);
void sub_08036DBC(s32);
void sub_0803BC14(void *, void *, s32);
s32 sub_08000310(s32, s32); s32 sub_08000318(s32, s32); s32 sub_0800032C(s32, void *);
u8 sub_0800D624(void *, Rect, s32);
void sub_0800DBA0(void *, s32); s32 sub_08019D04(void); void sub_080214E4(void *);

typedef struct {
    u8 b0:1;
    u8 b1:1;
    u8 b2:4;
    u8 b6:1;
    u8 b7:1;
} Flags;

static inline void SetFlags(Flags *f, s32 v)
{
    f->b1 = v;
    f->b6 = v;
}

static inline u8 Check(void *o, Rect *t, Rect *r, s32 n)
{
    sub_0803BC14(t, r, 16);
    return sub_0800D624(o, *t, n);
}

void *sub_08021300(u8 *o, u8 *arg1, Vec2s pos, Byte1 a, Byte1 b, s32 c)
{
    Rect r, t1, t2;
    s32 hit;
    s32 *p;
    u8 *q;
    u32 w, h;
    s32 x, y;
    u8 fa = a.b;
    u8 fb = b.b;
    Byte1 bb;

    bb.b = fb;
    sub_0802F9DC(o, *(s32 *)arg1, &pos, fa, bb);
    *(void **)o = D_02004188;
    *(u8 **)(o + 0x1DC) = arg1;
    *(s32 *)(o + 0x1E0) = c;
    SetFlags((Flags *)(o + 0x15C), 1);
    sub_08036DBC(0x30);
    sub_0800DBA0(o, sub_08019D04());
    p = (s32 *)(o + 0x1BC);
    sub_0800032C(*p, arg1 + 0x14);
    if (fa) {
        sub_08000310(*p, -*(s32 *)(arg1 + 0x1C));
        sub_08000318(*p, -*(s32 *)(arg1 + 0x14));
    }
    sub_0800032C(*p + 0x18, arg1 + 0x20);
    if (fb) {
        sub_08000310(*p + 0x18, -*(s32 *)(arg1 + 0x28));
        sub_08000318(*p + 0x18, -*(s32 *)(arg1 + 0x20));
    }
    *(Vec3s *)(o + 0x1A0) = *(Vec3s *)(arg1 + 8);
    x = *(s32 *)(o + 0x178);
    q = o + 0x170;
    w = q[4] << 8;
    x -= w >> 1;
    y = *(s32 *)(o + 0x17C);
    h = q[5] << 8;
    y -= h >> 1;
    r.x = x;
    r.y = y;
    r.w = w;
    r.h = h;
    hit = 0;
    if (Check(o, &t1, &r, 1) || Check(o, &t2, &r, 2))
        hit = 1;
    if (hit)
        sub_080214E4(o);
    return o;
}
