void sub_08019894(s32 *a, s32 b);
void sub_08025640(s32 *a, s32 b) {
    *a = 0x02004B48;
    sub_08019894(a, b);
}

typedef struct { s32 x, y; } Vec2;
Vec2 *sub_08018AB0(s32);
Vec2 *sub_08018AAC(s32);
typedef struct { u8 pad[0x24]; s32 a24, a28, a2C; } O20C;
void setCameraPosition(O20C *o, s32 x, s32 y) {
    Vec2 *v;
    s32 t;
    v = sub_08018AB0(o->a2C);
    if (x < v->x) x = v->x;
    if (y < v->y) y = v->y;
    v = sub_08018AAC(o->a2C);
    if (x > v->x) x = v->x;
    o->a24 = x;
    t = y;
    if (t > v->y) t = v->y;
    o->a28 = t;
}

typedef struct { u8 pad[0x30]; s32 arr[1]; } O1F0;
void sub_080012A8(s32, s32, s32);
void sub_08024C30(O1F0 *);
void sub_080251F0(O1F0 *o, s32 i) {
    sub_080012A8(o->arr[i], 1, 1);
    sub_08024C30(o);
}

void getGameProgress(void);
s32 getCurrentWorld(void);
s32 getSelectedMenuButton(s32);
s32 sub_08025DA0(s32 arg0) {
    s32 r5 = 6;
    s32 v, t;
    getGameProgress();
    if (getCurrentWorld() == 4) r5 = 7;
    v = getSelectedMenuButton(arg0);
    t = r5 - 3;
    return v + t;
}
