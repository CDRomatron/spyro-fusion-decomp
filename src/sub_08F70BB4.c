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
extern u8 D_03000BA4[];
extern u8 D_03002544[];
void sub_08F715B8(void *);
void *sub_08F76138(s32);
void *sub_08F71424(void *, s32);
extern void sub_08F71694(u8 *, s32, u8);
void sub_08F70FD0(void *, s32);
void *sub_08F7012C(void *, s32);
void *sub_08F74248(void *, void *, Vec2 *);
void *sub_08F71074(void *, Vec2 *, Vec2 *);
void sub_08F714CC(void *, void *);
void sub_08F7480C(void *, s32);
void *sub_08F755B4(s32);
void *sub_08F7468C(void *, void *, Vec2 *, void *);
void *sub_08F6D664(void *, s32);
void sub_08F6D84C(void *, s32);
void sub_08F6D45C(void *, s32, void (*)(void *, s32));

void *sub_08F70BB4(Scene *o, Entry *entries, u8 kind)
{
    Vec2 v;
    Vec2 loc;
    s32 acc;
    Entry *ev;

    sub_08F715B8(o);
    o->f0 = D_03000BA4;
    o->f18 = 0;
    o->f1C = 0;
    o->f24 = 0;
    o->f28 = 0;
    o->f2C = 0;
    o->f30 = -1;
    o->f34 = 0;
    o->f3C = kind;
    o->f20 = sub_08F71424(sub_08F76138(0x10), 0x20);
    sub_08F71694(o, o->f20, 1);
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
                void *m = sub_08F76138(0x28);
                o->f24 = sub_08F74248(m, sub_08F7012C(sub_08F76138(0x38), ev->arg), &ev->pos);
            }
            sub_08F71694(o, o->f24, 1);
            break;
        case 3: {
            void *list;
            void *x;
            s32 flag;
            v = (Vec2){0, 0};
            v.x = ev->arg;
            v.y = ev->depth;
            list = o->f20;
            x = sub_08F71074(sub_08F76138(0x134), &v, &loc);
            sub_08F714CC(list, x);
            loc.y += acc;
            flag = 0;
            if (ev->pos.x != 0 && o->f3C == 0)
                flag = 1;
            sub_08F7480C(x, flag);
            break;
        }
        case 4:
            loc = ev->pos;
            acc = ev->depth;
            break;
        case 5: {
            void *m = sub_08F76138(0x28);
            Layer *l = sub_08F74248(m, sub_08F7012C(sub_08F76138(0x38), ev->arg), &ev->pos);
            VObj *b = l->f20;
            VTable *vt = b->vt;
            sub_08F6D45C((u8 *)b + vt->adj, ev->depth, vt->fn);
            sub_08F71694(o, l, 1);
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
            m = sub_08F76138(0x128);
            x = sub_08F7468C(m, sub_08F755B4(ev->arg), &p, D_03002544);
            flag = 0;
            if (ev->pos.x != 0 && o->f3C == 0)
                flag = 1;
            sub_08F7480C(x, flag);
            sub_08F71694(o, x, 1);
            break;
        }
        case 7: {
            Vec2 p = ev->pos;
            void *m = sub_08F76138(0x128);
            sub_08F71694(o, sub_08F7468C(m, sub_08F755B4(ev->arg), &p, D_03002544), 1);
            break;
        }
        case 8: {
            Vec2 p;
            Vec2 t;
            void *m;
            t = (Vec2){0, 0};
            t.y = ev->depth;
            p = t;
            m = sub_08F76138(0x128);
            o->f1C = sub_08F7468C(m, sub_08F755B4(ev->arg), &p, D_03002544);
            sub_08F71694(o, o->f1C, 1);
            break;
        }
        case 9:
            o->f18 = sub_08F6D664(sub_08F76138(0x40), ev->arg);
            sub_08F6D84C(o->f18, 0x60);
            sub_08F71694(o, o->f18, 1);
            break;
        case 1:
        case 10:
            break;
        }
    }
    if (((s32 *)o->f20)[3] != 0)
        sub_08F70FD0(o, o->f2C);
    return o;
}
