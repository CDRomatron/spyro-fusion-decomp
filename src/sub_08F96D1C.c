/* identical to sub_0802B4B0 (matched), with its names changed by decompdecomp */
typedef struct { s32 x, y; } Vec2i;
struct S2B4 { u8 pad0[4]; Vec2i pos; u8 pad1[0x10]; s32 f1C; u8 pad2[4]; u8 f24; };

void sub_0802B4A4(struct S2B4 *o, u8 v) {
    o->f24 = v;
}

Vec2i *sub_0802B4AC(struct S2B4 *o) {
    return &o->pos;
}

void sub_08F96D1C(struct S2B4 *o, Vec2i *v) {
    o->pos = *v;
}

void sub_0802B4BC(struct S2B4 *o, s32 v) {
    o->f1C = v;
}
