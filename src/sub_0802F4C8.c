typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x0, y0, x1, y1; } Rect;

extern s32 sub_0800025C(s32, s32);
extern Vec2 sub_0802F410(void *, Vec2 *, Rect *, s32, s32);
extern Vec2 sub_0802F478(void *, Vec2 *, Rect *, s32, s32);

void *sub_0802F4C8(Vec2 *arg0, Rect **arg1, Vec2 *arg2, u8 arg3) {
    Rect *r = *arg1;
    s32 w = r->x1 - r->x0;
    s32 h = r->y1 - r->y0;
    Vec2 sp;
    s32 q;
    sp = *arg2;
    if (w == 0) {
        sp.x = r->x0 << 8;
    } else if (h == 0) {
        sp.y = r->y0 << 8;
    } else {
        q = sub_0800025C(h << 16, w);
        if (arg3 == 0) {
            sp = sub_0802F478(arg1, &sp, r, q, 0);
        } else {
            sp = sub_0802F410(arg1, &sp, r, q, 0);
        }
    }
    *arg0 = sp;
    return arg0;
}
