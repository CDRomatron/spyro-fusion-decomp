/* identical to sub_08F6F300 (matched), with its names changed by decompdecomp */
typedef struct { s32 x, y; } Vec;

typedef struct {
    u8 pad[0x10];
    s16 delta;
    s16 pad12;
    void (*fn)(void *self, Vec *pos, void *a, void *b, s32 c);
} VEntry;

typedef struct {
    u8 pad[0x2C];
    VEntry *vt;
} Drawable;

typedef struct { u8 pad[0xC]; s32 arr[8]; } Tab;
extern Tab D_03002158;
extern u8 D_030012EC[];
extern u8 D_0300228C[];
extern u8 D_0200E688[];

typedef struct {
    u8 pad0[4];
    s32 x;
    s32 y;
    s32 idx;
    u8 pad10[4];
    s32 *list;
    u8 pad18[0xC];
    u8 flag;
    u8 pad25[3];
    s32 timer;
    u8 spr0[0x38];
    u8 spr1[0x38];
    u8 spr2[0x38];
    Drawable *child;
} Obj;

extern void _call_via_r4_08F8F290(void);
void _call_via_r4(void) __attribute__((alias("_call_via_r4_08F8F290")));
s32 sub_08F8DA58(void);
s32 sub_08F8FC8C(Obj *o, s32 v);
s32 sub_08F911AC(u8 *o, u8 *s);
void sub_08F912AC(u8 *o, u8 *s, Vec *v, s32 a);
void sub_08F91FBC(void *spr, Vec *pos, void *a, void *b, s32 c);

void sub_08F8FE00(Obj *o) {
    Vec pos;
    if (o->flag) {
        Vec v = {0, 0};
        v.x = o->x;
        v.y = o->y - 0x1A;
        sub_08F91FBC(o->spr0, &v, D_030012EC, D_030012EC, 0);
    }
    {
        Vec z = {0, 0};
        pos = z;
    }
    pos.x = o->x;
    pos.y = o->y;
    sub_08F91FBC(o->spr1, &pos, D_030012EC, D_030012EC, 0);
    if (!o->flag) {
        s32 cur = sub_08F8DA58();
        s32 idx = o->idx;
        if (idx == cur) {
            if (o->timer % 32 <= 15) {
                u32 l = (u32)o->list;
                s32 *e = (s32 *)((idx << 2) + l);
                if (*e != sub_08F8FC8C(o, *e)) {
                    u8 *s = D_0200E688;
                    Vec t = pos;
                    u8 *f = D_0300228C;
                    t.x -= sub_08F911AC(f, s) / 2;
                    sub_08F912AC(f, s, &t, 0);
                }
            }
        }
    }
    if (o->child) {
        Drawable *c = o->child;
        Vec t = pos;
        t.y += 0x20;
        c->vt->fn((u8 *)c + c->vt->delta, &t, D_030012EC, D_030012EC, 0);
    }
    if (D_03002158.arr[o->idx]) {
        Vec t = pos;
        t.y += 0x20;
        sub_08F91FBC(o->spr2, &t, D_030012EC, D_030012EC, 0);
    }
}
