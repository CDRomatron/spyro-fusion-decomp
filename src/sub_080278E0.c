typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Vec2;

static inline Vec2 RectCenter(Rect *r) {
    Vec2 c;
    s32 x, y;
    x = r->x;
    c.x = x + r->w / 2;
    y = r->y;
    c.y = y + r->h / 2;
    return c;
}

void sub_080278E0(u8 *arg0) {
    Vec2 c = RectCenter((Rect *)(arg0 + 0x240));
    *(s32 *)(arg0 + 0x1E4) += (c.x - *(s32 *)(arg0 + 0x1E4)) / 64;
    *(s32 *)(arg0 + 0x1E8) += (c.y - *(s32 *)(arg0 + 0x1E8)) / 64;
}
