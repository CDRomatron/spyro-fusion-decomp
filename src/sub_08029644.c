void sub_08019870(void *);

struct VEnt { s16 adj; s16 pad; void (*fn)(void *); };
typedef struct { s32 x, y; } V2;
typedef struct { struct VEnt *vt; V2 pos; } Spr;
typedef struct {
    u8 pad[0x38];
    Spr *s38;
    Spr *s3C;
    Spr *s40;
    Spr *s44;
    s32 v48;
    s32 v4C;
} Obj;
extern V2 D_0805F110;
extern V2 D_0805F120;

static inline void VCall(Spr *s) {
    struct VEnt *e = (struct VEnt *)((u8 *)s->vt + 0x10);
    e->fn((u8 *)s + e->adj);
}

void sub_08029644(Obj *o) {
    V2 t, a;
    t = D_0805F110;
    a = t; a.y = t.y;
    t.x = a.x + (o->v48 / 16) * 4;
    o->s38->pos = t;
    t = D_0805F120;
    t.x += (o->v4C / 16) * 4;
    o->s3C->pos = t;
    VCall(o->s3C);
    VCall(o->s38);
    VCall(o->s44);
    VCall(o->s40);
    sub_08019870(o);
}
