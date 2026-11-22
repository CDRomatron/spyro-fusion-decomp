typedef struct { s32 x, y; } Vec2s;

typedef struct {
    Vec2s pts[16];
    u8 hit[16];
    s32 count;
    s32 hits;
} PtList;

void sub_0802F4C8(Vec2s *, void *, Vec2s *, s32);
u8 sub_0800DA98(u8 *, void *, Vec2s *);

void sub_0800CF08(u8 *o, PtList *b) {
    Vec2s out;
    Vec2s pos;
    s32 i;
    u8 *q = o + 0x170;
    pos = *(Vec2s *)(o + 0x178);
    for (i = 0; i < b->count; i++) {
        sub_0802F4C8(&out, &b->pts[i], &pos, 0);
        if (sub_0800DA98(o, &b->pts[i], &out)) {
            u8 h = q[5];
            s32 t = out.y + -0x100;
            pos.y = t - (h << 7);
            b->hit[i] = 1;
            b->hits++;
        }
    }
    *(s32 *)(o + 0x178) = pos.x;
    *(s32 *)(o + 0x17C) = pos.y;
}
