typedef struct { s32 x, y; } Vec2;
typedef struct { Vec2 v; s32 ext[0]; } PosBox;
extern void *sub_0802F4C8(void *, void *, void *, u8);
u8 sub_0800D9D4(void *o, void *seg, Vec2 *hit);

typedef struct {
    u8 segs[0x80];
    u8 hitFlags[0x10];
    s32 count;
    u8 pad94[8];
    s32 hits;
} SegList;

typedef struct { s32 a; u8 fx; } Sub170;

typedef struct {
    u8 pad[0x170];
    Sub170 s170;
    Vec2 pos;
} Obj;

static inline s32 Sub_left(Sub170 *s, Vec2 *hit) {
    s32 f = s->fx;
    s32 x = hit->x + -0x100;
    x -= f << 7;
    return x;
}

void sub_0800D104(Obj *o, SegList *list) {
    PosBox pos;
    Vec2 hit;
    s32 i;

    pos.v = o->pos;
    do { i = 0; } while (0);
    for (; i < list->count; ({ do { do { i++; } while (0); } while (0); })) {
        sub_0802F4C8(&hit, &list->segs[i * 8], &pos.v, 1);
        if (sub_0800D9D4(o, &list->segs[i * 8], &hit)) {
            pos.v.x = Sub_left(&o->s170, &hit);
            list->hitFlags[i] = 1;
            list->hits++;
        }
    }
    {
        s32 x = pos.v.x;
        s32 y = pos.v.y;
        if (o != 0) i = 0;
        o->pos.x = x;
        o->pos.y = y;
    }
}
