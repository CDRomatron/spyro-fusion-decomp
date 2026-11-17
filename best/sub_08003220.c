void sub_08002C60(void *);
void sub_0802B3F4(void *);
void sub_0802D1B0(void *);
void sub_08024AB4(void *);
void sub_0802B324(void *);
void sub_0802D18C(void *, char *);
void sub_08024B10(void *);
void sub_08036D90(char *, const char *, s32, s32);
extern const char D_0803C91C[];
typedef struct { s32 x, y, w, h; } Rect;

void sub_08003220(u8 *p) {
    *(s32 *)(p + 0x29C) = 1;
    sub_08002C60(p);
}

void sub_0800363C(u8 *p) {
    sub_0802B3F4(p + 0x414);
    sub_0802D1B0(p + 0x2EC);
    sub_08024AB4(p);
}

void sub_08003660(u8 *p) {
    char buf[64];
    sub_08036D90(buf, D_0803C91C, *(s32 *)(p + 0x2E8), 0x1E);
    sub_0802D18C(p + 0x2EC, buf);
    sub_0802B324(p + 0x414);
    sub_08024B10(p);
}

void sub_08003778(Rect *r, s32 *d) {
    s32 dx, dy;
    r->w += (dx = d[0]);
    r->h += (dy = d[1]);
    r->x -= dx / 2;
    r->y -= dy / 2;
}
