extern void sub_0800C568(void *, s32);
extern u32 D_02004EC0;
void *sub_08028E1C(void *arg0, s32 arg1) {
    sub_0800C568(arg0, 0x3C);
    *(u32 *)arg0 = (u32)&D_02004EC0;
    *(s32 *)((u8 *)arg0 + 0x38) = arg1;
    *(s32 *)((u8 *)arg0 + 0x3C) = 2;
    return arg0;
}
