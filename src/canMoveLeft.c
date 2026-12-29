typedef struct { s32 a, b, c, d; } Box;
extern s32 checkRectCollisionLines(void *o, Box b, s32 e);
extern void sub_0803BC14(void *dst, const void *src, u32 n);
s32 canMoveLeft(u8 *o) {
    Box v[2];
    s32 one;
    s32 t;
    s32 x = *(s32 *)(o + 0x178);
    u8 *p = o + 0x170;
    s32 y;
    u32 w;
    x -= p[4] << 7;
    y = *(s32 *)(o + 0x17C);
    w = p[5] << 8;
    y -= w >> 1;
    v[0].b = y;
    v[0].d = w;
    v[0].a = x - 0x100;
    v[0].c = 0x100;
    sub_0803BC14(&v[1], &v[0], sizeof(Box));
    one = 1;
    /* result unused */
    if (o != 0)
        t = 3;
    else
        t = 2;
    t = (t + (s32)o) * 2;
    return checkRectCollisionLines(o, v[1], one) ^ 1;
}
