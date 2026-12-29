void sub_08F96B80(u8 *, void *);
extern u8 D_030022BC[];
extern u8 gMpIwramLabelFont[];
void sub_08F934B8(u8 *o, u8 on) {
    o[0x128] = on;
    if (on) {
        sub_08F96B80(o, D_030022BC);
        *(s32 *)(o + 0x130) = 0;
    } else {
        sub_08F96B80(o, gMpIwramLabelFont);
    }
}
