typedef struct Vec { s32 x, y; } Vec;
typedef struct Ent { void *vt; Vec pos; u8 pad[0x18]; u8 f24; } Ent;
typedef struct EntList { s32 f0; Ent **items; } EntList;
typedef struct Keys { u32 held; u32 b; u32 pressed; } Keys;
typedef struct Input { u32 f0; Keys k; } Input;
typedef struct Menu {
    u8 pad0[0x34]; s32 sel; u8 pad38[4]; EntList *list; Ent *cursor; Ent *f44;
    u8 pad48[0x14]; s32 item[3]; s32 price[3]; char name[8]; s32 mode;
} Menu;

extern Input D_02006C04;
extern char D_0805DB50[], D_080E8684[], D_080E8690[], D_080E8A50[];
extern void *sub_08014F20(void);
extern s32 sub_08014E00(void);
extern void sub_0800023C(s32, char *, s32);
extern void sub_0800C484(Menu *);
extern void sub_08006BBC(Menu *, s32, Vec *);
extern void sub_08006C5C(Menu *, s32);
extern void *sub_08014BC0(void *);
extern void sub_08014DD0(void *, s32);
extern void sub_08014DA4(void *, s32);
extern s32 sub_08014E08(void *);
extern u8 sub_08007348(void *, s32);
extern void sub_08007324(void *, s32);
extern void sub_0801B5F8(void *);
extern void *sub_08029C8C(void);
extern void sub_08029B0C(void *, void *, s32);

#define VCALL(e, off) ((void (*)(void *))*(void **)((u8 *)*(void **)(e) + (off) + 4))((u8 *)(e) + *(s16 *)((u8 *)*(void **)(e) + (off)))

static inline void GetPos(Vec *v, Ent *e)
{
    v->x = 0; v->y = 0;
    v->x = e->pos.x << 8;
    v->y = e->pos.y << 8;
}

static inline void SetPos(Ent *e, Vec *p)
{
    Vec v;
    v.x = 0; v.y = 0;
    v.x = p->x >> 8;
    v.y = p->y >> 8;
    e->pos = v;
}

static inline void Sfx(void *s)
{
    sub_08029B0C(sub_08029C8C(), s, 0x100);
}

static inline void Leave(void)
{
    void *g = sub_08014F20();
    sub_08014DA4(g, sub_08014E08(sub_08014F20()) - 1);
    sub_0801B5F8(D_0805DB50);
}

void sub_0800630C(Menu *o)
{
    Keys keys;
    s32 i;

    sub_08014F20();
    sub_0800023C(sub_08014E00(), o->name, 10);
    keys = D_02006C04.k;
    switch (o->mode) {
    case 0:
    {
        Vec p;
        s32 y;
        GetPos(&p, o->list->items[0]);
        y = p.y;
        if (y > 0x53FF) {
            o->mode = 1;
            o->cursor->f24 = 0;
            for (i = 0; i < 3; i++) {
                Vec t, v;
                GetPos(&t, o->list->items[i]);
                v = t;
                v.y = 0x5400;
                SetPos(o->list->items[i], &v);
            }
        } else {
            y += 0x180;
            for (i = 0; i < 3; i++) {
                Vec t, v;
                GetPos(&t, o->list->items[i]);
                v = t;
                v.y = y;
                SetPos(o->list->items[i], &v);
            }
        }
        break;
    }
    case 1:
    {
        u32 dir = D_02006C04.k.held & 0xF0;
        Vec q;
        Vec t, cur;
        sub_08006BBC(o, o->sel, &q);
        q.x += 0x800;
        GetPos(&t, o->cursor);
        cur = t;
        if (cur.x == q.x) {
            Keys k = D_02006C04.k;
            if (k.held & 1) {
                void *g = sub_08014F20();
                if (sub_08014E00() < o->price[o->sel]) {
                    Sfx(D_080E8A50);
                    o->mode = 3;
                } else {
                    sub_08014DD0(g, -o->price[o->sel]);
                    if (!sub_08007348(sub_08014BC0(g), o->item[o->sel])) {
                        Sfx(D_080E8690);
                        sub_08007324(sub_08014BC0(g), o->item[o->sel]);
                        o->mode = 2;
                    }
                    if (o->price[o->sel] == 0)
                        Sfx(D_080E8A50);
                }
            } else if (k.held & 2) {
                Leave();
            } else {
                if (dir == 0xA0 || dir == 0x20 || dir == 0x60) {
                    if (--o->sel == -1)
                        o->sel = 0;
                    else
                        Sfx(D_080E8684);
                }
                if (dir == 0x90 || dir == 0x10 || dir == 0x50) {
                    if (++o->sel > 2)
                        o->sel = 2;
                    else
                        Sfx(D_080E8684);
                }
            }
        } else {
            if (cur.x < q.x) {
                cur.x += 0x200;
                if (cur.x > q.x)
                    cur.x = q.x;
            } else {
                cur.x -= 0x200;
                if (cur.x < q.x)
                    cur.x = q.x;
            }
            SetPos(o->cursor, &cur);
        }
        break;
    }
    case 2:
    {
        Keys k = D_02006C04.k;
        if (k.pressed & 9) {
            Leave();
            sub_08006C5C(o, 4);
        }
        break;
    }
    case 3:
    {
        Keys k = D_02006C04.k;
        if (k.pressed & 9) {
            Leave();
            sub_08006C5C(o, 4);
        }
        break;
    }
    case 4:
        break;
    }
    VCALL(o->f44, 0x10);
    VCALL(o->list, 0x10);
    sub_0800C484(o);
}
