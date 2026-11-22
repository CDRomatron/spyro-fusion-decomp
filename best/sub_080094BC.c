typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x, y, z; } Ent12;
typedef struct { u8 pad[0x10]; Ent12 **sets; } Layout;
typedef struct { s16 delta; s16 pad; void (*fn)(void *); } VEnt;

typedef struct Obj {
    VEnt *vt;
    u8 pad4[0x174];
    Vec2 pos;
    u8 pad180[0x4C];
    s32 x1CC;
    u8 pad1D0[0xC];
    struct Obj *children[0x28];
    s32 setIdx;
    Layout *layout;
} Obj;

void sub_080094BC(Obj *o, s32 n) {
    Vec2 *p;
    s32 px, py;
    Vec2 d[1];
    Obj *c;
    VEnt *vt;
    s32 dx, dy, z;

    p = &o->pos;
    px = p->x;
    py = p->y;
    d->x = dx = px - (o->layout->sets[o->setIdx][n].x << 8);
    d->y = dy = py - (o->layout->sets[o->setIdx][n].y << 8);
    c = o->children[n];
    c->pos.x = dx;
    c->pos.y = dy;
    z = o->layout->sets[o->setIdx][n].z;
    c->x1CC = z;
    vt = (VEnt *)((u8 *)c->vt + 0x10);
    vt->fn((u8 *)c + vt->delta);
}
