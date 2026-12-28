typedef struct { s32 x, y; } Point;
extern void sub_08F75428(s32, void *, Point *, Point *, s32);

Point *sub_08F72CD8(Point *out, u8 *o) {
    Point a, b;
    sub_08F75428(*(s32*)(o + 0x50), o + 0x64, &a, &b, 0x1200);
    {
        s32 p[2] = {0, 0};
        s32 s;
        s32 t = b.x - a.x;
        s = *(s32*)(o + 0x54);
        p[0] = a.x + t * s / 0x2000;
        p[1] = a.y + (b.y - a.y) * s / 0x2000;
        *(Point*)out = *(Point*)p;
    }
    return out;
}
