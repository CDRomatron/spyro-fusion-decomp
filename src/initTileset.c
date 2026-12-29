typedef struct { s32 a0, a4, a8, aC, a10, a14, a18, a1C; } O34;
s32 sub_08036DAC(s32);
O34 *initTileset(O34 *o, s32 a1, s32 a2, s32 a3) {
    s32 t;
    o->a0 = a1;
    o->a4 = a2;
    o->a8 = a3;
    o->aC = 0;
    o->a10 = 0;
    o->a14 = 0;
    t = a2 * 2;
    o->a18 = sub_08036DAC(t);
    o->a1C = sub_08036DAC(t);
    return o;
}

void sub_08036DA4(void *);
void sub_08036DB4(void *);
typedef struct { u8 pad[0x18]; s32 a18; s32 a1C; } O08;
void sub_0802E408(O08 *o, s32 flags) {
    if (o->a1C) sub_08036DA4((void *)o->a1C);
    if (o->a18) sub_08036DA4((void *)o->a18);
    if (flags & 1) sub_08036DB4(o);
}

extern s32 D_020070B8;
extern s8 D_020070BC;
extern void *gBaseObjectVtable;
void sub_0802E4B8(void *o, s32 flags) {
    D_020070B8 = 0;
    D_020070BC = 0;
    *(void **)o = &gBaseObjectVtable;
    if (flags & 1) sub_08036DB4(o);
}
