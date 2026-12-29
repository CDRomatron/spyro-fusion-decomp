void sub_08F747B8(u8 *, void *);
extern u8 D_03002574[];
extern u8 gMpLabelFont[];
void sub_08F71188(u8 *o, u8 on) {
    o[0x128] = on;
    if (on) {
        sub_08F747B8(o, D_03002574);
        *(s32 *)(o + 0x130) = 0;
    } else {
        sub_08F747B8(o, gMpLabelFont);
    }
}
