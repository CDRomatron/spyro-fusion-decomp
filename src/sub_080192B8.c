typedef struct { s32 x, y; } Vec2i;
typedef struct { s32 type; s32 a; Vec2i pos; s32 b; } SceneEvent;
typedef struct { s32 w[5]; } Blk20;
typedef struct { u8 pad[0xC]; s32 unkC; } SceneList;
typedef struct {
    void *vt;
    u8 pad4[0x14];
    void *p18;
    SceneList *list;
    void *p20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    SceneEvent *ev30;
    void *p34;
} Scene;

extern u8 D_020035B0[];
extern u8 D_02006C04[];
extern u8 D_0200716C[];
extern u8 D_0200A810[];
extern Blk20 D_0805E0D8;

void sub_0801B5D0(Scene *o);
void sub_08017A94(void *);
void *sub_08036DBC(s32 size);
SceneList *sub_0801B3BC(void *, s32);
extern void sub_0801B4B8(u8 *, s32, u8);
void sub_08019650(Scene *, s32);
void *sub_0800B3D8(void *);
void sub_0800B35C(void *, s32);
void sub_0802EEA8(void *, s32);
void sub_08031650(s32);
void sub_0803175C(s32);
void sub_080316AC(s32);
void sub_08031640(void);
void sub_080368EC(void);
void BgAffineSet(Blk20 *, void *, s32);
void sub_08031774(void);
void *sub_080162D8(void *, s32);
u8 *sub_0802B460(void *, void *, Vec2i *);
void *sub_08019A28(void *, Vec2i *, Vec2i *);
void sub_0801B2F4(SceneList *, void *);
void *sub_08019BA8(void *, s32, Vec2i *);
s32 sub_0800026A(s32, s32);
void *sub_08032E98(s32);
void *sub_0802D26C(void *, void *, Vec2i *, void *);

static inline void NextColumn(Vec2i *pos, Vec2i *base, s32 step)
{
    pos->x += step;
    pos->y = base->y;
}

Scene *sub_080192B8(Scene *o, SceneEvent *evs, s32 arg2)
{
    s32 step;
    void *r;
    SceneEvent *ev;

    sub_0801B5D0(o);
    o->vt = D_020035B0;
    o->p18 = 0;
    o->p20 = 0;
    o->unk24 = 0;
    o->unk28 = 0;
    o->unk2C = 0;
    o->ev30 = 0;
    o->p34 = 0;
    sub_08017A94(D_02006C04);
    o->list = sub_0801B3BC(sub_08036DBC(0x10), 0x20);
    sub_0801B4B8(o, o->list, 1);
    {
    Vec2i base = {0, 0};
    Vec2i pos = base;
    step = 0;
    for (ev = evs; ev->type != 10; ev++) {
        switch (ev->type) {
        case 0:
            o->unk24 = ev->a;
            break;
        case 1: {
            Blk20 s;
            o->p34 = sub_0800B3D8(sub_08036DBC(0x2D4));
            sub_0800B35C(o->p34, ev->a);
            sub_0801B4B8(o, o->p34, 1);
            sub_0802EEA8(D_0200A810, 0x200);
            sub_08031650(0);
            sub_08031650(1);
            sub_08031650(3);
            sub_0803175C(4);
            sub_080316AC(2);
            sub_08031640();
            s = D_0805E0D8;
            sub_080368EC();
            BgAffineSet(&s, (void *)0x04000020, 1);
            sub_08031774();
            break;
        }
        case 2:
            o->ev30 = ev;
            r = sub_0802B460(sub_08036DBC(0x28), sub_080162D8(sub_08036DBC(0x3C), ev->a), &ev->pos);
            o->p20 = r;
            sub_0801B4B8(o, r, 1);
            break;
        case 3: {
            Vec2i v = {0, 0};
            SceneList *l;
            v.x = ev->a;
            v.y = ev->b;
            l = o->list;
            sub_0801B2F4(l, sub_08019A28(sub_08036DBC(0x134), &v, &pos));
            pos.y += step;
            break;
        }
        case 4: {
            s32 a = ev->a;
            SceneList *l = o->list;
            sub_0801B2F4(l, sub_08019BA8(sub_08036DBC(0x13C), a, &pos));
            pos.y += step;
            if (o->unk2C != 0 && sub_0800026A(o->list->unkC, o->unk2C) == 0)
                NextColumn(&pos, &base, step);
            break;
        }
        case 5:
            pos = base = ev->pos;
            step = ev->b;
            break;
        case 7: {
            u8 *e = sub_0802B460(sub_08036DBC(0x28), sub_080162D8(sub_08036DBC(0x3C), ev->a), &ev->pos);
            u8 *x = *(u8 **)(e + 0x20);
            u8 *vt = *(u8 **)(x + 0x30);
            ((void (*)(void *, s32))*(void **)(vt + 0x34))(x + *(s16 *)(vt + 0x30), ev->b);
            sub_0801B4B8(o, e, 1);
            break;
        }
        case 8: {
            Vec2i t = {0, 0};
            Vec2i v;
            t.y = ev->b;
            v = t;
            r = sub_0802D26C(sub_08036DBC(0x128), sub_08032E98(ev->a), &v, D_0200716C);
            sub_0801B4B8(o, r, 1);
            break;
        }
        case 9: {
            Vec2i t = {0, 0};
            Vec2i v;
            t.y = ev->b;
            v = t;
            r = sub_0802D26C(sub_08036DBC(0x128), sub_08032E98(ev->a), &v, D_0200716C);
            o->p18 = r;
            sub_0801B4B8(o, r, 1);
            break;
        }
        case 6:
            step = ev->a;
            o->unk2C = ev->b;
            break;
        case 10:
            break;
        }
    }
    }
    if (o->list->unkC != 0)
        sub_08019650(o, o->unk28);
    return o;
}
