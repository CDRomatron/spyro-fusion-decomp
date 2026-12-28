typedef struct { s32 x, y; } Vec2;
extern void sub_08018B18(void *, Vec2 *);
extern void sub_08018B3C(void *, Vec2 *);
extern void sub_080311DC(s32, s32);
extern void sub_080311CC(s32, s32);
extern void sub_08018D40(void *, s32, s32);
extern void sub_08018D7C(void *, s32, s32);
extern void sub_08018BA8(void *, s32, s32);

static inline s32 Tile(s32 v)
{
    return (v ^ (v & 0xF)) / 16;
}

void sub_080187D8(u8 *o, Vec2 *arg1) {
    Vec2 v;
    s32 a, b, c, d;

    v = *arg1;
    sub_08018B18(o, &v);
    sub_08018B3C(o, &v);
    sub_080311DC(*(s32 *)(o + 0x64), (*(s32 *)(o + 0x20) - *(s32 *)(o + 0x10)) >> 8);
    sub_080311CC(*(s32 *)(o + 0x64), (*(s32 *)(o + 0x24) - *(s32 *)(o + 0x14)) >> 8);
    a = Tile((*(s32 *)(o + 0x20) - *(s32 *)(o + 0x10)) >> 8);
    b = Tile((*(s32 *)(o + 0x20) + *(s32 *)(o + 0x10) - 1) >> 8);
    c = Tile((*(s32 *)(o + 0x24) - *(s32 *)(o + 0x14)) >> 8);
    d = Tile((*(s32 *)(o + 0x24) + *(s32 *)(o + 0x14) - 1) >> 8);
    sub_08018D40(o, a, b);
    sub_08018D7C(o, c, d);
    sub_08018BA8(o, a, b);
}
