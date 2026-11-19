typedef struct { s32 v[4]; } Vec4i;
void sub_0800D8D8(u8 *p, Vec4i *v) { *(Vec4i *)(p + (0xC8 << 1)) = *v; }

typedef struct { s32 v[4]; } Out4;
s32 sub_0803BCFC(u32, u32, u32);
s32 sub_0803BC14(u32, u32, u32);
u8 *sub_0800DB0C(u8 *dst, s32 *src) {
    Out4 out;
    s32 in[4];
    s32 a, b;
    sub_0803BCFC((u32)in, 0, 0x10);
    a = src[0];
    in[0] = a >> 8;
    b = src[1];
    in[1] = b >> 8;
    in[2] = (a + src[2]) >> 8;
    in[3] = (b + src[3]) >> 8;
    sub_0803BC14((u32)&out, (u32)in, 0x10);
    *(Out4 *)dst = out;
    return dst;
}

typedef struct { s32 x, y; u32 w, h; } RectU;
typedef struct { u8 pad[4]; u8 w; u8 h; } Size170;
typedef struct { s32 a; s32 b; s32 c; u32 d; } Box190;
typedef struct {
    u8 pad0[0x16C];
    s32 mode;
    Size170 size;
    s32 x;
    s32 y;
    u8 pad180[0x10];
    Box190 box;
} ObjCA80;
void sub_0800CA80(ObjCA80 *p) {
    if (p->mode == 3) {
        RectU r;
        Box190 *b;
        Size170 *s;
        s32 *px = &p->x;
        s32 x = *px;
        s32 *py;
        u32 w, h;
        s32 rx, ry;
        s = &p->size;
        w = s->w << 8;
        rx = x - w / 2;
        py = &p->y;
        h = s->h << 8;
        ry = *py - h / 2;
        r.x = rx;
        r.y = ry;
        r.w = w;
        r.h = h;
        b = &p->box;
        if (b->d != r.h) {
            ry = b->b + b->d - h / 2;
            *px = x;
            *py = ry;
        }
    }
}
