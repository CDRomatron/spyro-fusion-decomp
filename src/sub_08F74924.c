typedef struct { s32 x, y; } V2;
typedef struct {
    u8 pad0[0xC];
    V2 pos;
    u8 pad14[0x3C];
    s32 t;
    u8 pad54[0x10];
    u8 active;
    u8 dir;
} Obj;
V2 sub_08F74980(Obj *);
void sub_08F74C84(Obj *);

void sub_08F74924(Obj *o)
{
    if (o->active) {
        u8 dir = o->dir;
        s32 t = o->t;
        if (dir) {
            s32 n = t + 0x80;
            o->t = n;
            if (n >= 0x2000) {
                o->t = 0x2000;
                o->dir ^= 1;
            }
        } else {
            s32 n = t - 0x80;
            o->t = n;
            if (n <= 0) {
                o->t = 0;
                o->dir ^= 1;
            }
        }
    }
    o->pos = sub_08F74980(o);
    sub_08F74C84(o);
}
