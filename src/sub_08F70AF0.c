s32 sub_08F6BC2C();
extern void *sub_08F70BB4(void *, void *, u8);
s32 *sub_08F70AF0(s32 *arg0, s32 arg1) {
    sub_08F70BB4(arg0, arg1, sub_08F6BC2C() == 0);
    *arg0 = 0x03000B6C;
    return arg0;
}
