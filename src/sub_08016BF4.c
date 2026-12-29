void sub_08005E28(void);
void sub_08016BEC(void) { sub_08005E28(); }

void sub_08005E7C(void *);
void sub_08005F18(void *, s32);
extern u8 D_02002DD0[];
extern u8 gScriptController[];
s32 sub_08016BF4(u8 *o, s32 arg1)
{
    sub_08005E7C(o);
    *(void **)o = D_02002DD0;
    *(s32 *)(o + 0x70) = 0x1E;
    sub_08005F18(gScriptController, 0x800);
    return o;
}

void updateScriptSequence(void *);
void sub_08005D40(void *);
void playSound(void *, void *, s32);
void *getSoundPlayer(void);
typedef struct { u8 pad[8]; u8 flags; } Sub;
typedef struct { s32 a; Sub s; } Glob;
extern Glob gInput;
extern u8 D_080E8A14[];
extern u8 D_080E8A2C[];
void sub_08016B90(u8 *o)
{
    Glob *g;
    Sub *f;
    updateScriptSequence(o);
    switch (*(s32 *)(o + 0x68)) {
    case 3:
    case 4:
        sub_08005D40(o);
        g = &gInput;
        f = &g->s;
        if (f->flags & 1)
            playSound(getSoundPlayer(), D_080E8A14, 0x100);
        if (f->flags & 2)
            playSound(getSoundPlayer(), D_080E8A2C, 0x100);
        break;
    }
}

void *allocateObject(s32);
void sub_08016AD8(void);
extern void *D_02006C00;
void sub_08016B0C(void)
{
    void **p = &D_02006C00;
    *p = allocateObject(0x80);
    sub_08016AD8();
}
