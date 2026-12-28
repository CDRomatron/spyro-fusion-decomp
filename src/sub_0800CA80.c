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
        s32 rx, ry, ny;
        s = &p->size;
        w = s->w << 8;
        rx = x - w / 2;
        py = &p->y;
        ry = *py;
        h = s->h << 8;
        ry = ry - h / 2;
        r.x = rx;
        r.y = ry;
        r.w = w;
        r.h = h;
        b = &p->box;
        if (b->d != r.h) {
            ny = b->b + b->d - h / 2;
            *px = x;
            *py = ny;
        }
    }
}
