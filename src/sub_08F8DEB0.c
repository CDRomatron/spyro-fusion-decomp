/* identical to sub_08034B0C (matched), with its names changed by decompdecomp */
extern u8 D_03000EEC[];
extern s32 D_03000630, D_03000EE8;
void sub_08F8F250(void *, s32, s32);
void sub_08F8DEB0(void) {
    sub_08F8F250(D_03000EEC, 0x200, 0x400);
    D_03000630 = 0;
    D_03000EE8 = 0;
}
