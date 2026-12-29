void sub_0801D438(void *, s32);
void sub_08000344(void *, s32, s32, s32);
void stopPlayerForAnimation(u8 *o) {
    sub_0801D438(o, 1);
    sub_08000344(*(u8 **)(o + 0x1BC), 0, 0, 0);
    sub_08000344(*(u8 **)(o + 0x1BC) + 0x18, 0, 0, 0);
    *(s32 *)(o + 0x1E4) = 0xF;
}
