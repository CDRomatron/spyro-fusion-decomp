typedef struct { s32 x, y; } Pt;
typedef struct { u8 pad[0xC]; s32 x; s32 y; } ObjC78;
extern Pt D_0200E770;
s32 sub_08F6D43C(s32, s32);
s32 sub_08F72C44();
s32 sub_08F72C78(ObjC78 *a, Pt *b) {
    s32 r;
    s32 dx, d, dy, dy2, rx, ry;
    dx = b->x - a->x;
    d = dx * dx;
    dy = b->y - a->y;
    dy2 = dy * dy;
    rx = D_0200E770.x;
    ry = D_0200E770.y;
    if (sub_08F72C44(a) & 1) {
        s32 t = rx;
        rx = ry;
        ry = t;
    }
    r = 0;
    d = sub_08F6D43C(d, rx);
    d += sub_08F6D43C(dy2, ry);
    if (d <= 0x10000)
        r = 1;
    return r;
}
