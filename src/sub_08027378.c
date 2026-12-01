typedef struct { s32 x, y; } Vec;
typedef struct {
    u8 pad0[0x1E4];
    Vec c;
    u8 pad1EC[0x22C - 0x1EC];
    s32 mode;
    u8 pad230[0x255 - 0x230];
    u8 flag;
} Obj;
typedef struct {
    u8 pad0[0x178];
    Vec pos;
} Ent;
extern Vec D_0805F03C;
s32 sub_08000222(void);
s32 sub_0800025C(s32, s32);
s32 sub_0800026A(s32, s32);
s32 sub_08001784(Ent *);
void sub_080017B4(Ent *, s32);
Vec *sub_08001898(Ent *);

static inline Vec *GetPos(Ent *e) { return &e->pos; }

static inline u8 Inside(Obj *o, Vec *p)
{
    s32 dx = p->x - o->c.x;
    s32 dx2 = dx * dx;
    s32 dy = p->y - o->c.y;
    s32 dy2 = dy * dy;
    u8 r;
    if (dx2 < 0 || dy2 < 0)
        return 0;
    {
        Vec d = D_0805F03C;
        r = 0;
        if (sub_0800025C(dx2, d.x) + sub_0800025C(dy2, d.y) <= 0x10000)
            r = 1;
    }
    return r;
}

#define ABS(a) ((a) < 0 ? -(a) : (a))

void sub_08027378(Obj *o, Ent *e)
{
    Vec c = o->c;
    s32 vy = sub_08001898(e)->y;
    Vec *v;

    switch (o->mode) {
    case 0:
        sub_08001898(e)->y = -ABS(sub_08001898(e)->y);
        sub_08001898(e)->x += (GetPos(e)->x - c.x) / 8;
        break;
    case 1:
        sub_08001898(e)->x = ABS(sub_08001898(e)->x);
        sub_08001898(e)->y += (GetPos(e)->y - c.y) / 8;
        break;
    case 2:
        sub_08001898(e)->y = ABS(sub_08001898(e)->y);
        sub_08001898(e)->x += (GetPos(e)->x - c.x) / 8;
        break;
    case 3:
        sub_08001898(e)->x = -ABS(sub_08001898(e)->x);
        sub_08001898(e)->y += (GetPos(e)->y - c.y) / 8;
        break;
    }
    if (sub_08001898(e)->x == 0)
        sub_08001898(e)->x = (GetPos(e)->x - c.x) / 8;
    if (sub_08001898(e)->y == 0)
        sub_08001898(e)->y = (GetPos(e)->y - c.y) / 8;
    if (vy > 0 && o->flag == 0) {
        s32 r;
        s32 t;
        v = sub_08001898(e);
        r = sub_08000222();
        t = v->x - 200;
        v->x = t + sub_0800026A(r, 400);
    }
    while (Inside(o, GetPos(e))) {
        Vec *a = sub_08001898(e);
        Vec *b = sub_08001898(e);
        s32 nx = GetPos(e)->x + a->x;
        s32 ny = GetPos(e)->y + b->y;
        GetPos(e)->x = nx;
        e->pos.y = ny;
    }
    sub_080017B4(e, sub_08001784(e));
}
