typedef struct { s32 a, b, c, d; } Box;
extern s32 checkRectCollisionLines(void *o, Box b, s32 e);
extern void memcpy(void *dst, const void *src, u32 n);
s32 sub_0802C168(u8 *o) {
    Box v[2];
    s32 x = *(s32 *)(o + 0x178);
    u8 *p = o + 0x170;
    s32 y;
    u32 w;
    x -= p[4] << 7;
    y = *(s32 *)(o + 0x17C);
    w = p[5] << 8;
    y -= w >> 1;
    v[0].a = x;
    v[0].d = w;
    v[0].b = y - 0x100;
    v[0].c = 0x100;
    memcpy(&v[1], &v[0], sizeof(Box));
    return checkRectCollisionLines(o, v[1], 5) ^ 1;
}
