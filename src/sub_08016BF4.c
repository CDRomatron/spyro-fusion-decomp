void sub_08005E28(void);
void sub_08016BEC(void) { sub_08005E28(); }

void sub_08005E7C(void *);
void sub_08005F18(void *, s32);
extern u8 D_02002DD0[];
extern u8 D_02006924[];
s32 sub_08016BF4(u8 *o, s32 arg1)
{
    sub_08005E7C(o);
    *(void **)o = D_02002DD0;
    *(s32 *)(o + 0x70) = 0x1E;
    sub_08005F18(D_02006924, 0x800);
    return o;
}

void sub_08005C14(void *);
void sub_08005D40(void *);
void sub_08029B0C(void *, void *, s32);
void *sub_08029C8C(void);
typedef struct { u8 pad[8]; u8 flags; } Sub;
typedef struct { s32 a; Sub s; } Glob;
extern Glob D_02006C04;
extern u8 D_080E8A14[];
extern u8 D_080E8A2C[];
void sub_08016B90(u8 *o)
{
    Glob *g;
    Sub *f;
    sub_08005C14(o);
    switch (*(s32 *)(o + 0x68)) {
    case 3:
    case 4:
        sub_08005D40(o);
        g = &D_02006C04;
        f = &g->s;
        if (f->flags & 1)
            sub_08029B0C(sub_08029C8C(), D_080E8A14, 0x100);
        if (f->flags & 2)
            sub_08029B0C(sub_08029C8C(), D_080E8A2C, 0x100);
        break;
    }
}

void *sub_08036DBC(s32);
void sub_08016AD8(void);
extern void *D_02006C00;
void sub_08016B0C(void)
{
    void **p = &D_02006C00;
    *p = sub_08036DBC(0x80);
    sub_08016AD8();
}
