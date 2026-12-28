typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x, y, z; } Ent12;
typedef struct { u8 pad[0x10]; Ent12 **sets; } Layout;
extern void _call_via_r1(u8 *, s32);

typedef struct Obj {
    u8 *vt;
    u8 pad4[0x174];
    Vec2 pos;
    u8 pad180[0x4C];
    s32 x1CC;
    u8 pad1D0[0xC];
    struct Obj *children[0x28];
    s32 setIdx;
    Layout *layout;
} Obj;

static inline void VCall(Obj *c)
{
    u8 *vt = c->vt;
    _call_via_r1((u8 *)c + *(s16 *)(vt + 0x10), *(s32 *)(vt + 0x14));
}

static inline void SetPos(Obj *c, s32 x, s32 y)
{
    c->pos.x = x;
    c->pos.y = y;
}

void sub_080094BC(Obj *o, s32 n) {
    Vec2 pos;
    Vec2 d[1];
    Obj *c;
    s32 dx, dy, z;

    pos = o->pos;
    d->x = dx = pos.x - (o->layout->sets[o->setIdx][n].x << 8);
    d->y = dy = pos.y - (o->layout->sets[o->setIdx][n].y << 8);
    c = o->children[n];
    SetPos(c, dx, dy);
    z = o->layout->sets[o->setIdx][n].z;
    c->x1CC = z;
    VCall(c);
}
