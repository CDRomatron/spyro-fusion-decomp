typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad[8]; Vec2 scale; } Cam;
extern Cam *D_02006F84;
s32 sub_08025140(Cam *);
s32 sub_0802512C(Cam *);

typedef struct { s16 x, y; u8 fx, fy; } Pos;

static inline s32 ToFx(s32 f, s32 v) {
    return (v << 8) + (f << 7);
}

s32 *sub_0801C024(u8 *o) {
    Pos *p;
    s32 ox, oy;
    s32 a, b, t;
    s32 *px, *py;
    Vec2 sc;
    Cam *c;

    p = (Pos *)(o + 0x170);
    ox = ToFx(p->fx, p->x);
    oy = ToFx(p->fy, p->y);
    px = (s32 *)(o + 0x26C);
    a = *(s32 *)(o + 0x178);
    a -= sub_08025140(D_02006F84);
    *px = (*(u8 **)(o + 0x1C0))[0x28] ? a + ox : a - ox;
    py = (s32 *)(o + 0x270);
    t = *(s32 *)(o + 0x17C);
    b = t - sub_0802512C(D_02006F84);
    *py = (*(u8 **)(o + 0x1C0))[0x29] ? b + oy : b - oy;
    *px >>= 8;
    *py >>= 8;
    c = D_02006F84;
    (&sc)->x = c->scale.x;
    (&sc)->y = c->scale.y;
    *px = (*px * sc.y) >> 8;
    *py = (*py * sc.y) >> 8;
    return px;
}
