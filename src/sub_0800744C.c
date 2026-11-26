void sub_08001F4C(u8 *, s32);

void sub_0800744C(u8 *a) {
    s32 i;
    for (i = 0; i < 200; i++) {
        sub_08001F4C(a, i);
        sub_08001F4C(a + 8, i);
    }
}
