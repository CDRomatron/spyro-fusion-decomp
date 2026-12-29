extern s32 D_020069F4;
void destroyCompoundObject(s32, s32);
void destroyGlobalCompoundObject(void) {
    if (D_020069F4 != 0) destroyCompoundObject(D_020069F4, 3);
    D_020069F4 = 0;
}
