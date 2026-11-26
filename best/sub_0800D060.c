typedef struct { s32 x; s32 y; } Vec2i;
typedef struct { s32 a; u8 b4; u8 pad[3]; Vec2i pos; } Sub170;
typedef struct {
    u8 pad[0x170];
    Sub170 s;
} Obj;
typedef struct {
    Vec2i pts[16];
    u8 flags[16];
    s32 count;
    s32 pad94;
    s32 hits;
} List;

extern void sub_0802F4C8(Vec2i *, Vec2i *, Vec2i *, s32);
extern u8 sub_0800D96C(Obj *, Vec2i *, Vec2i *);

static inline s32 Sub_left(Sub170 *s, Vec2i *t) { s32 h = s->b4; return t->x + (h << 7) + 0x100; }

void sub_0800D060(Obj *o, List *l) {
    Vec2i pos;
    Vec2i out;
    s32 i;

    pos = o->s.pos;
    for (i = 0; i < l->count; i++) {
        sub_0802F4C8(&out, &l->pts[i], &pos, 1);
        if (sub_0800D96C(o, &l->pts[i], &out)) {
            pos.x = Sub_left(&o->s, &out);
            l->flags[i] = 1;
            l->hits++;
        }
    }
    {
        s32 x = pos.x;
        s32 y = pos.y;
        o->s.pos.x = x;
        o->s.pos.y = y;
    }
}
