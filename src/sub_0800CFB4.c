typedef struct { s32 x, y; } Vec2s;
typedef struct { u8 a[5]; u8 b; u8 pad2[2]; Vec2s pos; } Sub;
typedef struct { u8 pad[0x170]; Sub s; } Obj;
typedef struct { Vec2s e[16]; u8 flag[16]; s32 count; u8 pad[0xC]; s32 hits; } List;
extern void sub_0802F4C8(Vec2s *, Vec2s *, Vec2s *, s32);
extern u8 sub_0800DA3C(Obj *, Vec2s *, Vec2s *);

static inline s32 Sub_top(Sub *s, Vec2s *t) {
    s32 h = s->b;
    return t->y + (h << 7) + 0x100;
}

void sub_0800CFB4(Obj *o, List *l) {
    Vec2s pos;
    Vec2s tmp;
    s32 i;

    pos = o->s.pos;
    for (i = 0; i < l->count; i++) {
        Vec2s *p = &pos;
        sub_0802F4C8(&tmp, &l->e[i], p, 0);
        if (sub_0800DA3C(o, &l->e[i], &tmp)) {
            pos.y = Sub_top(&o->s, &tmp);
            l->flag[i] = 1;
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
