typedef struct { s32 a, b, c, d; } Box;
extern s32 checkRectCollisionLines(void *o, Box b, s32 e);
extern void memcpy(void *dst, const void *src, u32 n);

s32 sub_0802C1CC(u8 *o)
{
    Box v[2];
    s32 r;
    u8 *p = o + 0x170;
    s32 x = *(s32 *)(o + 0x17C);
    u32 w = p[5] << 8;
    x -= w >> 1;
    v[0].b = x;
    v[0].d = w;
    v[0].a = x + w;
    v[0].c = 0x100;
    memcpy(&v[1], &v[0], sizeof(Box));
    r = checkRectCollisionLines(o, v[1], 3);
    return r ^ 1;
}
