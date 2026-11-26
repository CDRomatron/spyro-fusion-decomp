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
extern s8 sub_0800389C(s32, RectI *);
extern s32 sub_0802512C(s32);
extern void sub_0800DCE0(Obj *, s32);
extern s32 D_02000EDC, D_02006F84;

void sub_0802FB48(Obj *o) {
    Loc l;
    u8 *bp;
    s32 *py;
    s32 v, w;
    u32 sw, sh;
    s32 x, y;
    s8 res;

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
    v = l.s.y; if (v > l.r.y) v = l.r.y;
    o->f1AC = v - 0x400;
    v = l.s.x; if (v > l.r.x) v = l.r.x;
    o->f1B0 = v - 0x400;
    v = l.s.x + l.s.w; w = l.r.x + l.r.w;
    if (v < w) v = w;
    o->f1B4 = v + 0x400;
    v = l.s.y + l.s.h; w = l.r.y + l.r.h;
    if (v < w) v = w;
    o->f1B8 = v + 0x400;
    res = sub_0800389C(D_02000EDC, &l.s);
    o->f10 = res;
    if (res != 0) {
        sub_0800DCE0(o, 0x84F - ((s32)(*py - ((u32)(bp[5] << 8) >> 1) - sub_0802512C(D_02006F84)) >> 8));
    }
}
