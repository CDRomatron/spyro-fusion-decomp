typedef struct {
    u8 p0[0x10]; s8 f10; u8 p11[0x15F];
    u8 b170, b171, b172, b173, b174, b175, b176, b177;
    s32 f178, f17C;
    u8 p180[0x2C];
    s32 f1AC, f1B0, f1B4, f1B8;
    u8 p1BC[4];
    s32 f1C0;
} Obj;
typedef struct { s32 x, y; u32 w, h; } Rect;
typedef struct { s32 x, y, w, h; } RectI;
typedef struct { Rect r; RectI s; } Loc;
extern void sub_0802AF90(void);
extern void sub_0803039C(Obj *);
extern void sub_0800C7B8(Obj *);
extern void sub_08030470(RectI *, Obj *);
extern s32 sub_0800389C(s32, RectI *);
extern s32 sub_0802512C(s32);
extern void sub_0800DCE0(Obj *, s32);
extern s32 D_02000EDC, D_02006F84;

void sub_0802FB48(Obj *o) {
    Loc l;
    u8 *bp;
    s32 *py;
    u32 sw, sh;
    s32 x, y;
    s32 res;
    s32 ax, ay, bx, by;

    if (o->f1C0 != 0) sub_0802AF90();
    sub_0803039C(o);
    sub_0800C7B8(o);
    x = o->f178;
    bp = &o->b170;
    sw = bp[4] << 8;
    x -= sw >> 1;
    py = &o->f17C;
    y = *py;
    sh = bp[5] << 8;
    y -= sh >> 1;
    l.r.x = x; l.r.y = y; l.r.w = sw; l.r.h = sh;
    sub_08030470(&l.s, o);
    {
        s32 v;
        ay = l.s.y; by = l.r.y;
        v = ay; if (ay > by) v = by;
        v -= 0x400;
        o->f1AC = v;
    }
    {
        s32 v;
        ax = l.s.x; bx = l.r.x;
        v = ax; if (ax > bx) v = bx;
        v -= 0x400;
        o->f1B0 = v;
    }
    {
        s32 v, w;
        s32 p = l.s.w, q = l.r.w;
        v = ax; w = bx + q; v += p;
        if (v < w) v = w;
        v += 0x400;
        o->f1B4 = v;
    }
    {
        s32 v, w;
        s32 p = l.s.h, q = l.r.h;
        v = ay; w = by + q; v += p;
        if (v < w) v = w;
        v += 0x400;
        o->f1B8 = v;
    }
    res = sub_0800389C(D_02000EDC, &l.s);
    o->f10 = res;
    if ((s8)res != 0) {
        s32 ty = *py;
        u32 th = bp[5] << 8;
        s32 c = sub_0802512C(D_02006F84);
        sub_0800DCE0(o, 0x84F - ((s32)(ty - (th >> 1) - c) >> 8));
    }
}
