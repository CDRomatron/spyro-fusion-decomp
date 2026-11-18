typedef struct { s32 x, y; } Vec2i;
typedef struct { s32 x, y, w, h; } Rect;
extern u8 D_02005960[];
extern u8 D_0805F214[];
extern u8 D_0805F218[];
extern Rect D_020070A8;
void sub_0802D18C(void *);
void sub_080212B8(void *, void *);
void sub_08020F00(void *, void *);
void sub_0802B3F4(void *);

typedef struct {
    void *vt;
    u8 pad[0x100];
    Vec2i pos;      /* 0x104 */
    s32 a;          /* 0x10C */
    void *b;        /* 0x110 */
    Rect rect;      /* 0x114 */
    u8 flag;        /* 0x124 */
} Obj;

Obj *sub_0802D210(Obj *o, s32 unused, Vec2i *pos, s32 a, void *b) {
    s32 x, y;
    o->vt = D_02005960;
    o->pos = *pos;
    o->a = a;
    o->b = b;
    x = pos->x;
    y = pos->y;
    o->rect.x = x;
    o->rect.y = y;
    o->rect.w = 240 - x;
    o->rect.h = 160 - y;
    o->flag = 0;
    sub_0802D18C(o);
    return o;
}

Obj *sub_0802D26C(Obj *o, s32 unused, Vec2i *pos, s32 a) {
    s32 x, y;
    o->vt = D_02005960;
    o->pos = *pos;
    o->a = a;
    o->b = D_0805F214;
    x = pos->x;
    y = pos->y;
    o->rect.x = x;
    o->rect.y = y;
    o->rect.w = 240 - x;
    o->rect.h = 160 - y;
    o->flag = 0;
    sub_0802D18C(o);
    return o;
}

void sub_0802D398(void) {
    D_020070A8.x = 0;
    D_020070A8.y = 0;
    D_020070A8.w = 240;
    D_020070A8.h = 160;
}

void sub_0802D3B0(u8 *o) {
    u8 *c;
    if (*(void **)(o + 4) != NULL) {
        if (o[0x44] != 0)
            sub_0802B3F4(o + 0x48);
        c = o + 0x1C;
        sub_080212B8(c, o + 0xC);
        sub_08020F00(c, D_0805F218);
        sub_08020F00(c, *(void **)(o + 4));
    }
}
