typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Vec2s;
u8 sub_0800389C(Rect *r, void *b);
Vec2s sub_080037C4(Rect *r, void *b);
void sub_0803BC14(void *, void *, s32);

u8 sub_0800C980(u8 *o, void *other) {
    s32 x = *(s32 *)(o + 0x178);
    u8 *b = o + 0x170;
    u32 w = b[4] << 8;
    s32 y;
    u32 h;
    u8 hit;
    x -= w >> 1;
    y = *(s32 *)(o + 0x17C);
    h = b[5] << 8;
    y -= h >> 1;
    {
        Rect r = { x, y, w, h };
        sub_0803BC14(&r, &r, 16);
        hit = sub_0800389C(&r, other);
        if (hit)
            *(Vec2s *)(o + 8) = sub_080037C4(&r, other);
    }
    return hit;
}
