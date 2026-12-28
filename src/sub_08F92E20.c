s32 sub_08F8DA58();
extern void *sub_08F92EE4(void *, void *, u8);
s32 *sub_08F92E20(s32 *arg0, s32 arg1) {
    sub_08F92EE4(arg0, arg1, sub_08F8DA58() == 0);
    *arg0 = 0x03000A6C;
    return arg0;
}
