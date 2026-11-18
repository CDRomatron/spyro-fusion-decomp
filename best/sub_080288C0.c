void sub_080289B4(void);
void sub_080288B8(void) { sub_080289B4(); }

typedef struct { s16 delta; s16 pad; s32 fn; } VEnt;
typedef struct { VEnt *vt; } VObj;
extern VObj *D_02006F84;
s32 sub_0800025C(s32, s32);
void sub_08006CC0(s32);
void sub_08000278(void *, s32);
void sub_0800C484(void *);
void sub_08011B48(void);
void sub_08029150(void);
void sub_0803113C(void);
void sub_08028A88(void *);

typedef struct {
    u8 pad0[0x34];
    s32 x34;
    u8 pad38[8];
    s32 done;
    s32 x44;
    u8 pad48[8];
    s32 count;
} Obj288;

void sub_080288C0(Obj288 *o)
{
    if (o->done == 0) {
        VObj *v;
        VEnt *e;
        if (++o->count == 180)
            o->done = 1;
        else
            o->x44 = sub_0800025C(o->count, 45);
        sub_08006CC0(o->x34);
        v = D_02006F84;
        e = (VEnt *)((u8 *)v->vt + 0x10);
        sub_08000278((u8 *)v + e->delta, e->fn);
        sub_0800C484(o);
        sub_08011B48();
        sub_08029150();
        sub_0803113C();
    } else {
        sub_08028A88(o);
    }
}

typedef struct { s32 a, b; } Pair;
typedef struct { void *vt; u8 pad[0x44]; Pair pos; } Obj2891;
extern u8 D_02004E88[];
Pair *sub_08031410(void);
void sub_08031418(void);
void sub_08028DE0(Obj2891 *, s32);
void sub_0802891C(Obj2891 *o, s32 a)
{
    o->vt = D_02004E88;
    *sub_08031410() = o->pos;
    sub_08031418();
    sub_08028DE0(o, a);
}

typedef struct { s32 x, y, w, h; } Rect;
extern Rect D_02006FA8, D_02006F98, D_02006F88;
void sub_08028810(void)
{
    D_02006FA8.x = 8; D_02006FA8.y = 0x30; D_02006FA8.w = 0xE8; D_02006FA8.h = 0xA0;
    D_02006F98.x = 8; D_02006F98.y = 0x44; D_02006F98.w = 0xE8; D_02006F98.h = 0xA0;
    D_02006F88.x = 8; D_02006F88.y = 0x58; D_02006F88.w = 0xE8; D_02006F88.h = 0xA0;
}
