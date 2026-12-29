typedef struct { s32 x, y; } Vec2i;
typedef struct { s32 x, y, w, h; } Rect;
extern u8 D_02005960[];
void setTextLabelText(void *, s32);

typedef struct {
    void *vt;
    u8 pad[0x100];
    Vec2i pos;      /* 0x104 */
    s32 a;          /* 0x10C */
    void *b;        /* 0x110 */
    Rect rect;      /* 0x114 */
    u8 flag;        /* 0x124 */
} Obj;

static inline void RectSet(Rect *r, s32 x, s32 y, s32 w, s32 h) {
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
}

Obj *initPrefixedTextLabel(Obj *o, s32 arg, Vec2i *pos, s32 a, void *b) {
    o->vt = D_02005960;
    o->pos = *pos;
    o->a = a;
    o->b = b;
    RectSet(&o->rect, pos->x, pos->y, 240 - pos->x, 160 - pos->y);
    o->flag = 0;
    setTextLabelText(o, arg);
    return o;
}
