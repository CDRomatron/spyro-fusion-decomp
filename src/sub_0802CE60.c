void sub_0800DC88(void);
void sub_0802CECC(void) { sub_0800DC88(); }

void sub_0801D438(u8 *, s32);
void sub_0801D9AC(u8 *, s32);
extern void applyObjectStateById(u8 *, s32, u8);
void sub_0802CE98(u8 *o)
{
    sub_0801D438(o, 1);
    sub_0801D9AC(o, 1);
    applyObjectStateById(o, 1, 0);
    *(s32 *)(o + 0x1E4) = 0;
}

typedef struct { s16 delta; s16 pad; s32 fn; } VEnt;
extern u8 D_080E88E8[];
u8 sub_0802CD2C(u8 **);
void sub_08000278(void *, s32);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);
void sub_0802CE60(u8 **o)
{
    if (sub_0802CD2C(o)) {
        VEnt *e = (VEnt *)(*o + 0x198);
        sub_08000278((u8 *)o + e->delta, e->fn);
        playSound(getSoundPlayer(), D_080E88E8, 0x100);
    }
}

s32 sub_0802CE48(u8 *o)
{
    s32 r = 0;
    if (*(s32 *)(o + 0x26C) <= 0x13)
        r = 1;
    return r;
}
