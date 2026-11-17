extern u8 D_020024E0[];
void sub_0800DD7C();
typedef struct { s32 x, y; } Vec2i_;
typedef struct { u8 pad[4]; u8 a, b; } Ofs_;

static inline void SetPos_(u8 *o, Vec2i_ v) {
    *(s32 *)(o + 0x178) = v.x;
    *(s32 *)(o + 0x17C) = v.y;
}

static inline Vec2i_ AddOfs_(Vec2i_ *pos, Ofs_ *q) {
    Vec2i_ v;
    s32 dx = q->a << 7;
    s32 dy = q->b << 7;
    v.x = pos->x + dx;
    v.y = pos->y + dy;
    return v;
}

u8 *sub_0800A9BC(u8 *o, s32 a1, Vec2i_ *pos) {
    sub_0800DD7C();
    *(void **)o = D_020024E0;
    *(s32 *)(o + 0x1C0) = 0;
    SetPos_(o, AddOfs_(pos, (Ofs_ *)(o + 0x170)));
    return o;
}
