typedef struct { s32 x, y; } Vec2;
void sub_0802F4C8(Vec2 *out, void *seg, Vec2 *pos, s32 n);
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

static inline void Sub_left(Vec2 *pos, Vec2 *hit, Sub170 *s) {
    s32 f = s->fx;
    pos->x = hit->x + -0x100;
    pos->x -= f << 7;
}

void sub_0800D104(Obj *o, SegList *list) {
    Vec2 pos;
    Vec2 hit;
    s32 i;

    pos = o->pos;
    for (i = 0; i < list->count; i++) {
        sub_0802F4C8(&hit, &list->segs[i * 8], &pos, 1);
        if (sub_0800D9D4(o, &list->segs[i * 8], &hit)) {
            Sub_left(&pos, &hit, &o->s170);
            list->hitFlags[i] = 1;
            list->hits++;
        }
    }
    o->pos.x = pos.x;
    o->pos.y = pos.y;
}
