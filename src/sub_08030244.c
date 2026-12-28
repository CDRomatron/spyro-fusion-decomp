void sub_08000314(s32, s32);
void sub_08030254(u8 *a, u8 *b) {
    sub_08000314(*(s32 *)(a + 0x1BC) + 0x18, *(s32 *)(b + 4));
}

void sub_08030244(u8 *a, s32 fn) {
    sub_08000314(*(s32 *)(a + 0x1BC), fn);
}

void sub_08030230(u8 *a, s32 fn) {
    sub_08000314(*(s32 *)(a + 0x1BC) + 0x18, fn);
}
