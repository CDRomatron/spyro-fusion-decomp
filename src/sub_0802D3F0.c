typedef struct { s32 x, y; } Vec2i;
typedef struct { s32 x, y, w, h; } Rect;
extern u8 D_02005960[];
extern u8 D_0805F214[];
void setTextLabelText(void *);
void sub_0802B324(void *);
void setTextRect(void *, void *);
void *advanceTextLayoutToFit(void *);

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

Obj *initTextLabel(Obj *o, s32 unused, Vec2i *pos, s32 a) {
    s32 *p;
    o->vt = D_02005960;
    o->pos = *pos;
    p = &o->a;
    *p = a;
    o->b = D_0805F214;
    RectSet(&o->rect, pos->x, pos->y, 240 - pos->x, 160 - pos->y);
    o->flag = 0;
    setTextLabelText(o);
    return o;
}

typedef struct {
    u8 pad0[4];
    void *cur;      /* 0x04 */
    u8 *next;       /* 0x08 */
    u8 pad0C[0x10];
    u8 c[0x28];     /* 0x1C */
    u8 on;          /* 0x44 */
    u8 pad45[3];
    u8 sub[1];      /* 0x48 */
} Seq;

void sub_0802D3F0(Seq *s) {
    if (s->cur != NULL && s->on != 0)
        sub_0802B324(s->sub);
}

s32 sub_0802D410(Seq *s) {
    return *s->next == 0;
}

void sub_0802D424(Seq *s) {
    u8 *c = s->c;
    setTextRect(c, s->pad0C);
    s->cur = s->next;
    s->next = advanceTextLayoutToFit(c);
}
