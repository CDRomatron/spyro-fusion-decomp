typedef struct { s32 a, b, c; } Info;
typedef struct { s32 id; s32 val; } Ent;
typedef struct {
    u8 pad0[0x1DC];
    u8 *target;
    Ent ents[16];
    s32 count;
    u8 flag;
    u8 pad265[0x2B0 - 0x265];
    s32 f2B0;
    u8 pad2B4[0x2D4 - 0x2B4];
    s32 time;
} Obj;
typedef struct { s32 f0; s32 id; s32 val; } Ev;
extern s32 D_020071FC;
void sub_0800027C(void *, Info *, s32);
void sub_0803BCFC(void *, s32, u32);
void sub_0803BC14(void *, void *, u32);

s32 sub_08023BC0(Obj *o, Ev *ev)
{
    s32 done = 0;
    s32 ok = 0;
    s32 i;
    if (D_020071FC > o->time) ok = 1;
    if (ok && o->flag == 0) {
        for (i = 0; i < o->count && !done; i++) {
            if (o->ents[i].id == ev->id) {
                Info a, b, t;
                u8 *p, *q;
                sub_0803BCFC(&a, 0, sizeof(a));
                a.a = 5;
                a.b = 2;
                a.c = o->ents[i].val;
                sub_0803BC14(&b, &a, sizeof(b));
                sub_0803BC14(&t, &b, sizeof(t));
                o->f2B0 = ev->val;
                p = o->target;
                q = *(u8 **)p;
                sub_0800027C(p + *(s16 *)(q + 0x28), &t, *(s32 *)(q + 0x2C));
                o->flag = 1;
                o->f2B0 = ev->val;
                done = 1;
                o->time = D_020071FC + 10;
            }
        }
    }
    return done;
}
