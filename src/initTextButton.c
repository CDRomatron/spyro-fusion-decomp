extern u32 gUnselectedOptionFont;
extern u32 D_020035F0;
void initTextLabel(void *, s32, s32, s32);
s32 getLocalizedString(s32);
void *initTextButton(u8 *o, u8 *a, s32 b) {
    initTextLabel(o, getLocalizedString(*(s32 *)a), b, (s32)&gUnselectedOptionFont);
    *(u32 *)o = (u32)&D_020035F0;
    *(u32 *)(o + 0x128) = *(u32 *)(a + 4);
    *(u32 *)(o + 0x12C) = 0;
    *(u8 *)(o + 0x130) = 0;
    *(u8 *)(o + 0x131) = 1;
    return o;
}
