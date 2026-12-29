s32 sub_08F8DA58();
extern void *mpInitMenu(void *, void *, u8);
s32 *mpInitMenuScreen(s32 *arg0, s32 arg1) {
    mpInitMenu(arg0, arg1, sub_08F8DA58() == 0);
    *arg0 = 0x03000A6C;
    return arg0;
}
