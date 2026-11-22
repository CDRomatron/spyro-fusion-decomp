extern u8 D_020024E0[];
void sub_0800DD7C(u8 *, s32, void *);
typedef struct { s32 x, y; } Vec2i_;
typedef struct { u8 pad[4]; u8 a, b; } Ofs_;

static inline void SetPos_(u8 *o, s32 x, s32 y) {
    *(s32 *)(o + 0x178) = x;
    *(s32 *)(o + 0x17C) = y;
}

u8 *sub_0800A9BC(u8 *o, s32 a1, Vec2i_ *pos) {
    Ofs_ *q;
    s32 dx, dy, x, y;
    sub_0800DD7C(o, a1, pos);
    *(void **)o = D_020024E0;
    *(s32 *)(o + 0x1C0) = 0;
    q = (Ofs_ *)(o + 0x170);
    dx = q->a << 7;
    dy = q->b << 7;
    x = pos->x + dx;
    y = pos->y + dy;
    SetPos_(o, x, y);
    return o;
}
