void sub_08F747B8(u8 *, void *);
void sub_08F74C50(void *, s32, void *);
extern u8 D_03002574[];
extern u8 D_03002544[];
extern u8 D_02010B14[];
extern u8 D_03000C54[];
struct Rect { s32 x, y, w, h; };
struct Obj712D8 {
    void *vt;
    u8 pad4[8];
    s32 cx;      /* 0x0C */
    s32 cy;      /* 0x10 */
    u8 pad14[0x38];
    struct Rect *rect; /* 0x4C */
    s32 a50, a54, a58, a5C, a60, a64;
};

void sub_08F71188(u8 *o, u8 on) {
    o[0x128] = on;
    if (on) {
        sub_08F747B8(o, D_03002574);
        *(s32 *)(o + 0x130) = 0;
    } else {
        sub_08F747B8(o, D_03002544);
    }
}

struct Obj712D8 *sub_08F712D8(struct Obj712D8 *o, struct Rect *r, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 t;
    sub_08F74C50(o, 5, D_02010B14);
    o->vt = D_03000C54;
    o->rect = r;
    o->a50 = a2;
    o->a54 = a3;
    o->a58 = a4;
    o->a5C = 0;
    o->a64 = a5;
    t = r->x;
    t += r->w / 2;
    o->cx = t;
    t = r->y;
    t += r->h / 2;
    o->cy = t;
    o->a60 = 600;
    return o;
}
