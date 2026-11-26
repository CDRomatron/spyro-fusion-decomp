typedef struct { s32 x, y; } Pt;
typedef struct { u8 pad[0xC]; s32 x; s32 y; } ObjC78;
extern Pt D_0200E770;
s32 sub_08F6D43C(s32, s32);
s32 sub_08F72C44();
s32 sub_08F72C78(ObjC78 *a, Pt *b) {
    s32 r;
    s32 dx = b->x - a->x;
    s32 d = dx * dx;
    s32 dy = b->y - a->y;
    s32 dy2 = dy * dy;
    Pt t = D_0200E770;
    if (sub_08F72C44(a) & 1) {
        s32 tmp = t.x;
        t.x = t.y;
        t.y = tmp;
    }
    r = 0;
    d = sub_08F6D43C(d, t.x) + sub_08F6D43C(dy2, t.y);
    if (d <= 0x10000)
        r = 1;
    return r;
}
