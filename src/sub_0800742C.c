/* identical to sub_08007418 (matched), with its names changed by decompdecomp */
s32 countOwnedCards(s32);
s32 sub_0800742C(s32 a) {
    s32 r;
    if (countOwnedCards(a) == 0xC8) r = 1; else r = 0;
    return r;
}

void sub_0802AF90(s32);
void sub_0802B324(void *);
void sub_0800764C(u8 *o) {
    if (*(s32 *)(o + 0x2C) != 0) sub_0802AF90(*(s32 *)(o + 0x2C));
    sub_0802B324(o);
}

extern u8 D_082E1F60[];
void sub_0800027C(void *, s32, s32);
void *initSpriteAnimation(s32, s32);
s32 allocateObject(s32);
void sub_08007674(u8 *o, u8 mode) {
    if (o[0x36] != mode) {
        void *p;
        o[0x36] = mode;
        p = *(void **)(o + 0x2C);
        if (p != 0) {
            u8 *a = *(u8 **)((u8 *)p + 0x30);
            sub_0800027C((u8 *)p + *(s16 *)(a + 8), 3, *(s32 *)(a + 0xC));
        }
        *(void **)(o + 0x2C) = 0;
        if (o[0x36] != 0)
            *(void **)(o + 0x2C) = initSpriteAnimation(allocateObject(0x3C), D_082E1F60);
    }
}

void drawCardCellSprite(void);
void drawCardPreviewSprite(void);
void sub_080076DC(u8 *o) {
    switch (*(s32 *)(o + 0x30)) {
    case 0: break;
    case 1: drawCardCellSprite(); break;
    case 2: drawCardPreviewSprite(); break;
    }
}
