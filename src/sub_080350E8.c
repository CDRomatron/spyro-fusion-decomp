/* identical to sub_080350C0 (matched), with its names changed by decompdecomp */
struct VObj2 { void *vt; u8 pad[0xC]; u8 active; };
struct S3510 { u8 pad[0x258]; struct VObj2 *a; struct VObj2 *b; };
extern u8 D_0829E670[];
void sub_0801E190(void *);
void playSpriteAnimation(void *, void *, s32);
void sub_080350E8(struct S3510 *o) {
    sub_0801E190(o);
    playSpriteAnimation(*(void **)((u8 *)o->b + 0x1C0), D_0829E670, 0);
}

extern s32 D_02009FE0, D_02009FE4, D_020097D8;
extern u8 D_020097DC[], D_02009BE0[];
void sub_080001F4(s32, void *, void *);
void sub_080001F8(s32, void *, void *);
void sub_08034C88(void) {
    void *p = D_02009BE0;
    switch (D_02009FE0) {
    case 1: sub_080001F4(D_02009FE4, D_020097DC, p); break;
    case 2: sub_080001F8(D_02009FE4, D_020097DC, p); break;
    default: return;
    }
    D_020097D8 = (s32)p;
}

extern s32 D_02009FE8, D_02009FEC;
void sub_08034C04(void) {
    s32 mode = D_02009FE0;
    if (mode != 0 && mode >= 0 && mode <= 2) {
        s32 v = D_02009FE4;
        s32 t = D_02009FE8;
        if (v < t) {
            D_02009FE4 = v + D_02009FEC;
            if (D_02009FE4 > t) D_02009FE4 = t;
        } else if (v > t) {
            D_02009FE4 = v - D_02009FEC;
            if (D_02009FE4 < t) D_02009FE4 = t;
        }
        v = D_02009FE4;
        if (v == 0) D_02009FE0 = v;
    }
}

extern u8 gBgPaletteCache[], gObjPaletteCache[];
void sub_0801BA94(void *);
void sub_08034BBC(void) {
    sub_0801BA94(gBgPaletteCache);
    sub_0801BA94(gObjPaletteCache);
}
