typedef struct { s32 a, b, c; } Info;
typedef struct { s32 id; s32 val; } Ent;
typedef struct { u8 flag; u8 pad[0x4B]; s32 val; } Sub;
typedef struct {
    u8 pad0[0x1DC];
    u8 *target;
    Ent ents[16];
    s32 count;
    Sub s;
    u8 pad2B4[0x2D4 - 0x2B4];
    s32 time;
} Obj;
typedef struct { s32 f0; s32 id; s32 val; } Ev;
extern s32 D_020071FC;
void sub_0800027C(void *, Info *, s32);
void memset(void *, s32, u32);
void memcpy(void *, void *, u32);

s32 sub_08023BC0(Obj *o, Ev *ev)
{
    s32 done = 0;
    s32 ok = 0;
    s32 i;
    Info t, b, a;
    if (D_020071FC > o->time) ok = 1;
    if (ok && o->s.flag == 0) {
        for (i = 0; i < o->count && !done; i++) {
            if (o->ents[i].id == ev->id) {
                u8 *p, *q;
                Info *pb;
#define pa (&a)
                memset(pa, 0, sizeof(a));
                a.a = 5;
                { s32 *x = &a.b; *x = 2; }
                { s32 *y = &a.c; *y = o->ents[i].val; }
                pb = &b;
                memcpy(pb, pa, sizeof(b));
                memcpy(&t, pb, sizeof(t));
                o->s.val = ev->val;
                p = o->target;
                q = *(u8 **)p;
                sub_0800027C(p + *(s16 *)(q + 0x28), &t, *(s32 *)(q + 0x2C));
                o->s.flag = 1;
                o->s.val = ev->val;
                done = 1;
                o->time = D_020071FC + 10;
            }
        }
    }
    return done;
}
