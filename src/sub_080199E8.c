extern u32 gUnselectedOptionFont;
extern u32 D_020035F0;
void initTextLabel(void *, s32, s32, s32);
void *sub_080199E8(u8 *o, s32 a, s32 b, s32 c) {
    initTextLabel(o, a, b, (s32)&gUnselectedOptionFont);
    *(u32 *)o = (u32)&D_020035F0;
    *(u32 *)(o + 0x128) = c;
    *(u32 *)(o + 0x12C) = 0;
    *(u8 *)(o + 0x130) = 0;
    *(u8 *)(o + 0x131) = 1;
    return o;
}
