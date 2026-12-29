void clearBit(u8 *, s32);

void sub_0800744C(u8 *a) {
    s32 i;
    for (i = 0; i < 200; i++) {
        clearBit(a, i);
        clearBit(a + 8, i);
    }
}
