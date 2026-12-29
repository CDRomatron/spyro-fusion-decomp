/* identical to sub_08006C2C (matched), with its names changed by decompdecomp */
typedef struct { s32 v[4]; } Arg16;
typedef struct { u8 *vt; u8 pad[0x124]; } Obj128;
extern u8 gBaseObjectVtable[];
void initPrefixedTextLabel(Obj128 *, s32, Arg16 *, s32, s32);
void drawTextLabel(Obj128 *);

void drawMysteryGameText(s32 a0, s32 a1, Arg16 s, s32 a4, s32 a5) {
    Obj128 o;
    initPrefixedTextLabel(&o, a1, &s, a4, a5);
    drawTextLabel(&o);
    o.vt = gBaseObjectVtable;
}
