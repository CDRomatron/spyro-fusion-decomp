typedef struct { s32 x, y; } Point;
typedef struct { s32 x, y, w, h; } Rect;
extern void sub_08031934(s32, Rect *, Rect *, Rect *, s32);

Point *sub_08030C00(Point *out, u8 *o) {
    Point a, b;
    s32 t;
    sub_08031934(*(s32*)(o + 0x228), (Rect*)(o + 0x230), (Rect*)&a, (Rect*)&b, 0);
    {
        s32 p[2] = {0, 0};
        t = (b.x - a.x) * *(s32*)(o + 0x22C);
        if (t < 0) t += 0x1FFF;
        p[0] = a.x + (t >> 13);
        t = (b.y - a.y) * *(s32*)(o + 0x22C);
        if (t < 0) t += 0x1FFF;
        p[1] = a.y + (t >> 13);
        *(Point*)out = *(Point*)p;
    }
    return out;
}
