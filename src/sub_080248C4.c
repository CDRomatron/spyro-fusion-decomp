typedef struct { s32 x, y; } V2;
void *sub_08011DF8(void *, s32);

static inline s32 Dist2(V2 a, V2 b) {
    s32 dx = a.x - b.x;
    s32 dy;
    dx = (dx < 0 ? -dx : dx) >> 8;
    dy = a.y - b.y;
    dy = (dy < 0 ? -dy : dy) >> 8;
    return dx * dx + dy * dy;
}

s32 sub_080248C4(u8 *obj) {
    s32 d = 0x15F90;
    V2 *pos = (V2 *)(obj + 0x178);
    u8 *o = sub_08011DF8(pos, 0x0803C5CD);
    if (o != NULL) {
        d = Dist2(*(V2 *)(o + 0x178), *pos);
    }
    return d;
}
