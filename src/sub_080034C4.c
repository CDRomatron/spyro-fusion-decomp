typedef struct { u8 pad[0x14]; s32 x14; } Anim;
typedef struct { u8 pad[0x18]; s16 x18; u8 pad2[2]; s32 x1C; } Info;
typedef struct { u8 pad[0x30]; Info *info; } Spr;
typedef struct {
    u8 pad[0x15C];
    u8 flags;
    u8 pad2[0x1BC - 0x15D];
    Anim *anim;
    u8 *spr;
    u8 pad3[0x2E8 - 0x1C4];
    s32 count;
} Obj;
s32 sub_08014F20(void);
void sub_08014DD0(s32, s32);
void sub_080035D8(Obj *);
void sub_080035BC(Obj *);
void sub_08000310(Anim *, s32);
void sub_08000318(Anim *, s32);
s32 sub_08000222(void);
u8 sub_0800D90C(Obj *);
u8 sub_0800D8EC(Obj *);
void sub_0800027C(u8 *, s32, s32);
void sub_08023ADC(Obj *);

void sub_080034C4(Obj *o) {
    Anim **pa;
    u8 r;
    if ((s32)(o->flags << 27) < 0) {
        s32 t;
        Anim *a;
        sub_08014DD0(sub_08014F20(), 1);
        sub_080035D8(o);
        o->count++;
        sub_080035BC(o);
        a = o->anim;
        t = a->x14;
        pa = &o->anim;
        if (t < 0 && t > -0x1CC)
            sub_08000310(a, t - 0x19);
        if ((u32)(t - 1) <= 0x1CA)
            sub_08000310(*pa, t + 0x19);
        if (t == 0) {
            if (sub_08000222() & 0x100)
                sub_08000310(o->anim, 0x19);
            else
                sub_08000310(o->anim, -0x19);
        }
    }
    if (sub_0800D90C(o) || (r = sub_0800D8EC(o), pa = &o->anim, r)) {
        Anim **q = &o->anim;
        sub_08000318(*q, 0);
        sub_08000310(*q, -(*q)->x14);
        pa = q;
    }
    {
        s32 sgn = (u32)(*pa)->x14 >> 31;
        u8 *s = o->spr;
        Info *e = ((Spr *)s)->info;
        sub_0800027C(s + e->x18, sgn, e->x1C);
    }
    sub_08023ADC(o);
}
