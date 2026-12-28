u8 sub_08F9755C(u8 *, u8 *, s32);
char sub_08F90640(u8 *a, u8 *b) {
    if ((u8)sub_08F9755C(a + 4, b + 4, 0x1C00)) return 1;
    return 0;
}
