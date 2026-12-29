
typedef struct { s32 x, y; } Vec2;
s32 isPointWithinRadius(Vec2 *a, Vec2 *b, s32 r) {
    s32 dx, dy, sx, sy, sum, sr;
    dx = b->x - a->x;
    dy = b->y - a->y;
    sx = dx >> 8;
    sy = dy >> 8;
    sum = sx * sx + sy * sy;
    sr = r >> 8;
    return sum < sr * sr;
}

void sub_0801B634(u8 *);
void sub_0800B124(u8 *, s32);
void sub_08036DB4(u8 *);
void sub_0800B378(u8 *o, s32 flags) {
    *(u32 *)o = 0x020025A0;
    sub_0801B634(o);
    sub_0800B124(o + 0x18, 2);
    *(u32 *)o = 0x02000F70;
    if (flags & 1) sub_08036DB4(o);
}

void initMoviePlayback(u8 *, s32, s32, s32);
void playMovie(u8 *o, s32 a) {
    initMoviePlayback(o + 0x18, a, *(s32 *)(o + 8), *(s32 *)(o + 0xC) << 1);
    *(s32 *)(o + 0x10) = 1;
    *(s32 *)(o + 0x14) = 0;
}

s32 sub_0800AF50(u8 *);
s32 sub_0800B0BC(u8 *);
void sub_0801B424(u8 *);
void sub_0800AB08(u8 *);
void sub_0800B310(u8 *o) {
    u8 *p = o + 0x18;
    if ((sub_0800AF50(p) << 24) == 0) return;
    if (((sub_0800B0BC(p) << 24) == 0) && (*(s32 *)(o + 0x14) != *(s32 *)(o + 0x10))) {
        sub_0801B424(o);
        *(s32 *)(o + 0x14) = *(s32 *)(o + 0x10);
    }
    if (*(s32 *)(o + 0x10) == *(s32 *)(o + 0x14)) {
        sub_0800AB08(p);
        (*(s32 *)(o + 0x10))++;
    }
}
