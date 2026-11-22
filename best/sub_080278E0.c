typedef struct { s32 x, y, w, h; } Rect;

static inline void Follow(u8 *o, s32 x, s32 y) {
    *(s32 *)(o + 0x1E4) += (x - *(s32 *)(o + 0x1E4)) / 64;
    *(s32 *)(o + 0x1E8) += (y - *(s32 *)(o + 0x1E8)) / 64;
}

void sub_080278E0(u8 *arg0) {
    Rect *r = (Rect *)(arg0 + 0x240);
    s32 x = r->x;
    s32 y;
    x += r->w / 2;
    y = r->y;
    y += r->h / 2;
    Follow(arg0, x, y);
}
