typedef struct {
    u8 pad0[4];
    s32 f04;
    u8 pad1[8];
    s32 f10;
    s32 f14;
} Obj;
typedef struct { s32 dx, dy; } Delta;
extern void sub_08F8F724(s32 *, Obj *);
extern u16 sub_08F8F254(void);
extern s32 mpDivide(s32, u16);
extern s32 *mpGetBackgroundScroll(s32);

static inline Delta GetDelta(s32 *sp, Obj *o) {
    Delta d;
    d.dx = sp[0] - o->f10;
    d.dy = sp[1] - o->f14;
    return d;
}

void sub_08F8F678(Obj *o) {
    s32 sp[2];
    Delta d;
    s32 dx2, sum;
    sub_08F8F724(sp, o);
    d = GetDelta(sp, o);
    dx2 = d.dx * d.dx;
    sum = d.dy * d.dy;
    sum = dx2 - -sum;
    if (sum > 0x10) {
        u16 u = sub_08F8F254();
        s32 t = mpDivide(0x40000, u);
        d.dx = t * d.dx >> 16;
        d.dy = t * d.dy >> 16;
    }
    o->f10 = o->f10 + d.dx;
    o->f14 = o->f14 + d.dy;
    *mpGetBackgroundScroll(o->f04) = o->f10 << 8;
    mpGetBackgroundScroll(o->f04)[1] = o->f14 << 8;
}
