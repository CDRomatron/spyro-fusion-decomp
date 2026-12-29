extern s32 playSpriteAnimation(s32, void *, s32);
extern u8 D_0829AB5C[];
void sub_08004358(u8 *arg0) {
    playSpriteAnimation(*(s32 *)(arg0 + 0x1C0), D_0829AB5C, 0);
    *(s32 *)(arg0 + 0x20C) = 3;
}
