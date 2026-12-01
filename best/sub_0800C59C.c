typedef struct { s32 x, y; } Vec2i;
typedef struct { s32 x, y; u32 w, h; } Rect;
typedef struct { s32 a, b, c; } S3;
typedef struct { S3 head; s32 w; s32 h; } SetupArgs;
typedef struct { u8 pad[4]; u8 w; u8 h; u8 pad2[2]; } Box;
typedef struct {
    u8 pad[0x80];
    u8 arr[0x10];
    s32 count;
    s32 x94;
    s32 x98;
    s32 x9C;
    s32 xA0;
} Slots;
typedef struct {
    u8 *vt;
    u8 pad04[3];
    u8 f7lo:6, f7hi:2;
    u8 pad08[0xC];
    Slots q1;
    Slots q2;
    u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1;
    u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:3;
    u8 pad15E[0xE];
    s32 x16C;
    Box box;
    Vec2i pos;
    Vec2i pos2;
    s32 x188;
    s32 x18C;
    u8 pad190[0x10];
    S3 args;
    s32 top;
    s32 left;
    s32 right;
    s32 bottom;
    s32 x1BC;
} Ent;

void sub_0800027C(void *a, s32 b, s32 c);
void sub_0800D8D8(Ent *o, Rect *r);
void sub_0800DB74(Ent *o, s32 a, s32 b, s32 c, s32 d);
void sub_0800DCE0(Ent *o, s32 a);
void sub_0800DCFC(Ent *o, s32 a);
void sub_0803BC14(void *a, void *b, s32 n);

static inline void ResetSlots(Slots *q)
{
    s32 i;
    for (i = 0; i < q->count; i++)
        q->arr[i] = 0;
    q->count = 0;
    q->x94 = 0;
    q->xA0 = 0;
    q->x98 = 0;
    q->x9C = 0;
}

static inline void ClearB0(Ent *o)
{
    o->b0 = 0;
}

static inline s32 Sub(s32 v, u8 d)
{
    return v - (d << 7);
}

static inline s32 Add(s32 v, u8 d)
{
    return v + (d << 7);
}

static inline void Zero2(s32 *a, s32 *b)
{
    *b = 0;
    *a = 0;
}

void sub_0800C59C(Ent *o, SetupArgs *a, Vec2i *pos)
{
    Rect r;
    Vec2i p;
    Box *b;
    ClearB0(o);
    o->b1 = 0;
    o->b2 = 0;
    o->b4 = 0;
    o->b6 = 0;
    o->b5 = 0;
    o->b3 = 0;
    o->b7 = 0;
    o->c0 = 0;
    o->c2 = 0;
    o->c1 = 0;
    o->c3 = 0;
    o->c4 = 0;
    {
        u8 *vt = o->vt + 0x40;
        sub_0800027C((u8 *)o + *(s16 *)vt, 0, *(s32 *)(vt + 4));
    }
    sub_0800DCFC(o, 0x7F);
    sub_0800DCE0(o, 0x7FF);
    o->f7hi = 0;
    p = *pos;
    o->pos.x = p.x;
    o->pos.y = p.y;
    o->pos2 = o->pos;
    Zero2(&o->x188, &o->x18C);
    sub_0800DB74(o, -a->w / 2, -a->h / 2, a->w, a->h);
    b = &o->box;
    o->top = Sub(o->pos.y, b->h);
    o->left = Sub(o->pos.x, b->w);
    o->right = Add(o->pos.x, b->w);
    o->bottom = Add(o->pos.y, b->h);
    {
        s32 x = o->pos.x;
        u32 w = b->w << 8;
        s32 y;
        u32 h;
        x -= w / 2;
        y = o->pos.y;
        h = b->h << 8;
        y -= h / 2;
        r.x = x;
        r.y = y;
        r.w = w;
        r.h = h;
    }
    sub_0803BC14(&r, &r, 0x10);
    sub_0800D8D8(o, &r);
    o->x16C = 0;
    o->args = a->head;
    o->x1BC = 0;
    ResetSlots(&o->q2);
    ResetSlots(&o->q1);
}
