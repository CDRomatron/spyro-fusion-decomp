extern void sub_080070E4(s32);
extern void playSpriteAnimation(s32, s32, s32);
extern void sub_0801D438(void *, s32);
extern void memset(void *, s32, s32);
extern void setInterpPosition(s32, void *);
extern void sub_0801D9AC(void *, s32);
extern u8 D_082EFFF0[];
extern u8 D_082EFF48[];
void sub_080209B0(u8 *o) {
    u8 buf[0xC];
    sub_080070E4(0);
    if (o[0x290]) {
        playSpriteAnimation(*(s32 *)(*(u8 **)(o + 0x258) + 0x1C0), (s32)&D_082EFFF0, 0);
    } else {
        playSpriteAnimation(*(s32 *)(*(u8 **)(o + 0x258) + 0x1C0), (s32)&D_082EFF48, 0);
    }
    sub_0801D438(o, 0xA);
    memset(buf, 0, 0xC);
    setInterpPosition(*(s32 *)(o + 0x1BC), buf);
    sub_0801D9AC(o, 0xA);
    *(s32 *)(o + 0x1E4) = 9;
}
