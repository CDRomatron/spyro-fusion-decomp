typedef struct { s32 x, y; } Vec2;
typedef struct { s32 type; s32 arg; Vec2 pos; s32 depth; } Entry;
typedef struct { u8 pad0[0x30]; s16 adj; s16 pad32; void (*fn)(void *, s32); } VTable;
typedef struct { u8 pad0[0x2C]; VTable *vt; } VObj;
typedef struct { u8 pad0[0x20]; VObj *f20; } Layer;
typedef struct {
    void *f0;
    u8 pad4[0x14];
    void *f18;
    void *f1C;
    void *f20;
    void *f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    u16 f34;
    Entry *f38;
    u8 f3C;
} Scene;
extern u8 D_03000AA4[];
extern u8 D_0300228C[];
void sub_08F936CC(void *);
void *sub_08F98180(s32);
void *sub_08F93538(void *, s32);
extern void sub_08F937A8(u8 *, s32, u8);
void sub_08F93300(void *, s32);
void *sub_08F91A8C(void *, s32);
void *sub_08F964A8(void *, void *, Vec2 *);
void *sub_08F933A4(void *, Vec2 *, Vec2 *);
void sub_08F935E0(void *, void *);
void sub_08F96BD4(void *, s32);
void *sub_08F9764C(s32);
void *sub_08F96A54(void *, void *, Vec2 *, void *);
void *sub_08F8F394(void *, s32);
void sub_08F8F57C(void *, s32);

void *sub_08F92EE4(Scene *o, Entry *entries, u8 kind)
{
    Vec2 v;
    Vec2 loc;
    s32 acc;
    Entry *ev;

    sub_08F936CC(o);
    o->f0 = D_03000AA4;
    o->f18 = 0;
    o->f1C = 0;
    o->f24 = 0;
    o->f28 = 0;
    o->f2C = 0;
    o->f30 = -1;
    o->f34 = 0;
    o->f3C = kind;
    o->f20 = sub_08F93538(sub_08F98180(0x10), 0x20);
    sub_08F937A8(o, o->f20, 1);
    loc = (Vec2){0, 0};
    acc = 0;
    for (ev = entries; ev->type != 10; ev++) {
        switch (ev->type) {
        case 0:
            o->f28 = ev->arg;
            break;
        case 2:
            o->f38 = ev;
            {
                void *m = sub_08F98180(0x28);
                o->f24 = sub_08F964A8(m, sub_08F91A8C(sub_08F98180(0x38), ev->arg), &ev->pos);
            }
            sub_08F937A8(o, o->f24, 1);
            break;
        case 3: {
            void *list;
            void *x;
            s32 flag;
            v = (Vec2){0, 0};
            v.x = ev->arg;
            v.y = ev->depth;
            list = o->f20;
            x = sub_08F933A4(sub_08F98180(0x134), &v, &loc);
            sub_08F935E0(list, x);
            loc.y += acc;
            flag = 0;
            if (ev->pos.x != 0 && o->f3C == 0)
                flag = 1;
            sub_08F96BD4(x, flag);
            break;
        }
        case 4:
            loc = ev->pos;
            acc = ev->depth;
            break;
        case 5: {
            void *m = sub_08F98180(0x28);
            Layer *l = sub_08F964A8(m, sub_08F91A8C(sub_08F98180(0x38), ev->arg), &ev->pos);
            VObj *b = l->f20;
            VTable *vt = b->vt;
            {
                extern void _call_via_r2_08F8F288(void *, s32, void (*)(void *, s32));
                _call_via_r2_08F8F288((u8 *)b + vt->adj, ev->depth, vt->fn);
            }
            sub_08F937A8(o, l, 1);
            break;
        }
        case 6: {
            Vec2 p;
            Vec2 t;
            void *m;
            void *x;
            s32 flag;
            t = (Vec2){0, 0};
            t.y = ev->depth;
            p = t;
            m = sub_08F98180(0x128);
            x = sub_08F96A54(m, sub_08F9764C(ev->arg), &p, D_0300228C);
            flag = 0;
            if (ev->pos.x != 0 && o->f3C == 0)
                flag = 1;
            sub_08F96BD4(x, flag);
            sub_08F937A8(o, x, 1);
            break;
        }
        case 7: {
            Vec2 p = ev->pos;
            void *m = sub_08F98180(0x128);
            sub_08F937A8(o, sub_08F96A54(m, sub_08F9764C(ev->arg), &p, D_0300228C), 1);
            break;
        }
        case 8: {
            Vec2 p;
            Vec2 t;
            void *m;
            t = (Vec2){0, 0};
            t.y = ev->depth;
            p = t;
            m = sub_08F98180(0x128);
            o->f1C = sub_08F96A54(m, sub_08F9764C(ev->arg), &p, D_0300228C);
            sub_08F937A8(o, o->f1C, 1);
            break;
        }
        case 9:
            o->f18 = sub_08F8F394(sub_08F98180(0x40), ev->arg);
            sub_08F8F57C(o->f18, 0x60);
            sub_08F937A8(o, o->f18, 1);
            break;
        case 1:
        case 10:
            break;
        }
    }
    if (((s32 *)o->f20)[3] != 0)
        sub_08F93300(o, o->f2C);
    return o;
}
