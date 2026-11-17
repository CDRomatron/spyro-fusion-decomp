typedef struct { s32 x, y; } Vec2;

typedef struct {
    u8 pad0[5];
    u8 scale;
    u8 pad6[2];
    Vec2 pos;
} Sub170;

typedef struct {
    u8 pad0[0x170];
    Sub170 s170;
} Obj0800CE5C;

typedef struct {
    Vec2 pts[16];
    u8 hit[16];
    s32 count;
    s32 hits;
} Pts0800CE5C;

void sub_0802F4C8(Vec2 *out, Vec2 *a, Vec2 *b, s32 c);
u8 sub_0800DAF4(Obj0800CE5C *o, Vec2 *p, Vec2 *q);

static inline s32 Sub170_top(Sub170 *s, s32 y) {
    s32 h = s->scale << 7;
    y -= 0x100;
    return y - h;
}

void sub_0800CE5C(Obj0800CE5C *o, Pts0800CE5C *p) {
    Vec2 save;
    Vec2 tmp;
    s32 i;

    save = o->s170.pos;
    for (i = 0; i < p->count; i++) {
        sub_0802F4C8(&tmp, &p->pts[i], &save, 0);
        if (sub_0800DAF4(o, &p->pts[i], &tmp)) {
            save.y = Sub170_top(&o->s170, tmp.y);
            p->hit[i] = 1;
            p->hits++;
        }
    }
    o->s170.pos = save;
}
