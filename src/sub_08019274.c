extern u8 D_02003598[];
void sub_08036DB4(void *);
void sub_08019274(u8 *o, s32 f) {
    *(void **)(o + 0xC) = D_02003598;
    if (f & 1) sub_08036DB4(o);
}
