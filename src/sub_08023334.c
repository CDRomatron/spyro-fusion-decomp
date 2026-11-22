void sub_08023274(u8 *, s32, s32);
void sub_08023334(u8 *a, s32 b) {
    s32 v = 0;
    *(s32 *)(a + 8) = v;
    v--;
    *(s32 *)(a + 0xC) = v;
    sub_08023274(a, b, v);
}
