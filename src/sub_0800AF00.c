s32 divideInIwram(s32, s32);
void sub_0800AF00(u8 *o) {
    s32 *p;
    s32 d;
    *(s8 *)(o + 0x2B8) = 0;
    p = (s32 *)(o + 0xA0);
    d = *(s32 *)0x02000D90 - *(s32 *)(o + 0xA4);
    *p = *p + divideInIwram(d * 1000, 0x3C);
}

void processMovieChunks(void *);
s32 sub_0800027C(void *, s32, s32);
void sub_0800AB08(u8 *o) {
    u32 *p;
    u16 lim;
    u32 v;
    void **obj;
    void *vt;
    *(s32 *)(o + 0xA0) += *(s32 *)(o + 0x18);
    p = (u32 *)(o + 0x9C);
    lim = *(u16 *)(o + 0x0E);
    v = *p;
    if (v < lim) { *p = v + 1; processMovieChunks(o); return; }
    if (v == lim) {
        *p = v + 1;
        processMovieChunks(o);
        (*(s32 *)(o + 0x2B4))++;
        return;
    }
    obj = *(void ***)(o + 0);
    vt = *obj;
    sub_0800027C((u8 *)obj + *(s16 *)((u8 *)vt + 0x28), *(s32 *)(o + 4), *(s32 *)((u8 *)vt + 0x2C));
    *p = 2;
    processMovieChunks(o);
}

extern u8 D_020024E0[];
void sub_0800DD7C(void);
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
