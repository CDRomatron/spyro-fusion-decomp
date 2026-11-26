typedef struct { u8 pad[0xC]; s32 c; } Inner;
typedef struct { u8 pad[0x20]; Inner *p20; u8 f24; } Sub;
typedef struct {
    u8 pad0[0x38];
    Sub *s38, *s3C, *s40, *s44;
    u8 pad48[8];
    Sub *s50, *s54;
    u8 pad58[0x68 - 0x58];
    s32 f68, f6C, f70, f74, f78, f7C, f80, f84;
} Obj;
s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
void sub_08007324(s32, s32);
u8 sub_08007348(s32, s32);
s32 sub_08014BC0(s32);
void sub_08014DD0(s32, s32);
s32 sub_08014F20(void);
void sub_08029B0C(s32, void *, s32);
s32 sub_08029C8C(void);
void sub_0802B00C(Inner *, s32);
extern u8 D_080E8A44[], D_080E8A50[], D_080E8A5C[];

static inline void SetFlag(Sub *s, u8 v)
{
    s->f24 = v;
}

static inline s32 RandRange(s32 r, s32 base, s32 range)
{
    return sub_0800026A(r, range) + base;
}

void sub_0802ACEC(Obj *o, u32 mode)
{
    switch (mode) {
    case 0:
        o->f6C = 0;
        break;
    case 1:
        o->s54->f24 = 0;
        sub_0802B00C(o->s54->p20, 0);
        break;
    case 2:
        sub_0802B00C(o->s50->p20, 0);
        sub_08029B0C(sub_08029C8C(), D_080E8A5C, 0x100);
        sub_0802B00C(o->s54->p20, 2);
        {
            Inner *q = o->s54->p20;
            s32 c = q->c;
            s32 r = sub_08000222();
            c *= 50;
            o->f74 = c + RandRange(r, 500, 100);
        }
        break;
    case 3:
        SetFlag(o->s3C, 1);
        SetFlag(o->s40, 1);
        SetFlag(o->s44, 1);
        if (!sub_08007348(sub_08014BC0(sub_08014F20()), o->f68))
            sub_08007324(sub_08014BC0(sub_08014F20()), o->f68);
        sub_08029B0C(sub_08029C8C(), D_080E8A44, 0x100);
        break;
    case 4:
        SetFlag(o->s38, 1);
        SetFlag(o->s40, 1);
        SetFlag(o->s44, 1);
        sub_08014DD0(sub_08014F20(), o->f7C);
        sub_08029B0C(sub_08029C8C(), D_080E8A44, 0x100);
        break;
    case 5:
        SetFlag(o->s38, 1);
        SetFlag(o->s3C, 1);
        SetFlag(o->s44, 1);
        sub_08014DD0(sub_08014F20(), o->f80);
        sub_08029B0C(sub_08029C8C(), D_080E8A44, 0x100);
        break;
    case 6:
        SetFlag(o->s38, 1);
        SetFlag(o->s3C, 1);
        SetFlag(o->s40, 1);
        sub_08029B0C(sub_08029C8C(), D_080E8A50, 0x100);
        break;
    case 7:
        break;
    }
    o->f84 = mode;
}
