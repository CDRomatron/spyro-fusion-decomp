extern u8 gObjPaletteCache[], gBgPaletteCache[];
void sub_08017A3C(void *, s32);
static inline void F(u8 *b) { sub_08017A3C(b + 0x104, 2); }
void sub_08034B5C(void) {
    F(gObjPaletteCache);
    F(gBgPaletteCache);
}
