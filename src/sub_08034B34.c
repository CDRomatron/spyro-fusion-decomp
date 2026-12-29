extern u8 gObjPaletteCache[], gBgPaletteCache[], D_020097DC[];
void sub_0801BC90(void *, void *);
void sub_08034B34(void) {
    sub_0801BC90(gBgPaletteCache, D_020097DC);
    sub_0801BC90(gObjPaletteCache, D_020097DC + 0x200);
}
