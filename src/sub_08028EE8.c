typedef struct { s32 x, y; } Vec2;
typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32); } VEnt;
typedef struct { u8 pad[0x38]; VEnt e; } VTbl;
typedef struct { VTbl *vt; } Obj;
typedef struct { s32 a; Obj **list; } Grp;
typedef struct { u8 d[0xC]; } SmallA;
typedef struct { u8 d[0x190]; } BigB;
typedef struct { u8 d[0x8]; } ObjC;
typedef struct { u8 d[0x4C]; } ObjD;

extern u8 D_02004F38[];
extern u8 D_080D26E0[];
extern u8 D_080D26E4[];
extern u8 D_080D7DDC[];
extern u8 D_0829D9E0[];
extern u8 D_082E0AF0[];

void sub_080192B8(void);
void sub_08019650(void *, s32);
Grp *sub_08019804(void *);
s32 sub_080191F4(s32);
u8 sub_08022B9C(void);
void *sub_08032E98(void *);
void sub_0803BDF4(void *, void *);
void sub_08014F28(void *);
void sub_08022890(s32, void *);
Vec2 *sub_0802D174(Obj *);
extern void sub_0801B4B8(u8 *, s32, u8);
void *sub_08036DBC(s32);
void *sub_080162D8(void *, void *);
void *sub_0802B460(void *, void *, Vec2 *);
void sub_0802D18C(Obj *, void *);
void sub_08029ACC(s32, s32);
s32 sub_08029C8C(void);
void sub_08029AAC(s32, s32);
s32 sub_08014E7C(void *);
s32 sub_08014E00(void *);
s32 sub_08014BC0(void *);
s32 sub_080073B4(s32);
void sub_08036D90(void *, void *, s32, s32, s32);
void sub_08001F94(void *, s32);

static inline void VCall(Obj *o)
{
    VEnt *e = &o->vt->e;
    e->fn((u8 *)o + e->delta, 0);
}

void *sub_08028EE8(void *o, void *arg1)
{
    SmallA sa;
    BigB bb;
    ObjC oc;
    ObjD od;
    Vec2 pos, a, b;
    s32 cnt, i;
    Vec2 *pp, *pa, *pb;
    u8 *dst;
    Obj *item;

    sub_080192B8();
    *(void **)o = D_02004F38;
    if (arg1 == D_080D7DDC)
        sub_08019650(o, 3);
    cnt = 0;
    i = 0;
    pp = &pos;
    pa = &a;
    pb = &b;
    dst = (u8 *)o + 0x38;
    do {
        item = sub_08019804(o)->list[i];
        sub_080191F4(i);
        if (sub_08022B9C()) {
            sub_0803BDF4(dst, sub_08032E98(D_080D26E0));
            if (arg1 == D_080D7DDC)
                VCall(item);
            else
                cnt++;
        } else {
            s32 m4, m5;
            void *m, *m1, *m2;
            ObjC *poc;
            sub_08014F28(&sa);
            sub_08022890(sub_080191F4(i), &sa);
            *pp = *sub_0802D174(item);
            *pa = *pp;
            *pb = *pp;
            pa->x = pp->x + 0x85;
            pa->y = pp->y + 6;
            pb->x = pp->x + 0xC3;
            pb->y = pp->y + 6;
            m1 = sub_08036DBC(0x28);
            sub_0801B4B8(o, sub_0802B460(m1, sub_080162D8(sub_08036DBC(0x3C), D_0829D9E0), pa), 1);
            m2 = sub_08036DBC(0x28);
            sub_0801B4B8(o, sub_0802B460(m2, sub_080162D8(sub_08036DBC(0x3C), D_082E0AF0), pb), 1);
            m = sub_08032E98(D_080D26E4);
            m4 = sub_08014E7C(&sa);
            m5 = sub_08014E00(&sa);
            sub_08036D90(dst, m, m4, m5, sub_080073B4(sub_08014BC0(&sa)));
            poc = &oc;
            sub_08001F94(&od, 2);
            sub_08001F94(poc, 2);
            sub_08001F94(&bb, 2);
        }
        sub_0802D18C(item, dst);
        dst += 0x40;
        i++;
    } while (i <= 2);
    if (cnt == 3)
        VCall(sub_08019804(o)->list[3]);
    sub_08029ACC(sub_08029C8C(), 0xC8);
    sub_08029AAC(sub_08029C8C(), 0xC8);
    return o;
}
