typedef struct {
    u16 e0:1, e1:1, e2:1, e3:1, e4:1, e5:1, mode:2;
    u16 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, pad1:2;
    u16 x:5, pad2:3;
    u16 y:5, pad3:3;
} DispCfg;
typedef struct {
    s32 type;
    s32 x;
    s32 y;
    s32 mode;
} DispArgs;
typedef struct {
    u32 vt;
    s32 tbl[32];
    s32 x84;
    s32 cb;
    u8 enabled;
} DispObj;
s32 sub_08000204(s32, s32);
s32 sub_08000208(s32);
DispCfg *sub_08031410(void);
void sub_08031418(void);
void sub_080368CC(void (*)(void));
void sub_08000AD0(void);

DispObj *sub_080008CC(DispObj *o, DispArgs *a)
{
    s32 i;
    o->vt = 0x02000FD8;
    *(DispObj **)0x02006888 = o;
    if (a->x == 0 && a->y == 0) {
        o->enabled = 1;
        sub_08031410()->x = 8;
        sub_08031410()->y = 8;
    } else {
        o->enabled = 0;
        sub_08031410()->x = (u8)a->x;
        sub_08031410()->y = (u8)a->y;
    }
    sub_08031410()->mode = (u8)a->mode;
    sub_08031410()->f0 = 1;
    sub_08031410()->f1 = 1;
    sub_08031410()->f2 = 1;
    sub_08031410()->f3 = 1;
    sub_08031410()->f4 = 1;
    sub_08031410()->f5 = 1;
    sub_08031410()->e0 = 0;
    sub_08031410()->e1 = 0;
    sub_08031410()->e2 = 0;
    sub_08031410()->e3 = 0;
    sub_08031410()->e4 = 0;
    sub_08031410()->e5 = 0;
    switch (a->type) {
    case 0: sub_08031410()->e0 = 1; break;
    case 1: sub_08031410()->e1 = 1; break;
    case 2: sub_08031410()->e2 = 1; break;
    case 3: sub_08031410()->e3 = 1; break;
    }
    sub_08031418();
    if (o->enabled) {
        for (i = 0; i < 32; i++)
            o->tbl[i] = sub_08000204(6, sub_08000208(i << 7));
        sub_080368CC(sub_08000AD0);
        o->cb = 0;
    }
    return o;
}
