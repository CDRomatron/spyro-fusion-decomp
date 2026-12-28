void sub_08F748B4(void *, s32, u8, void *, s32);
void sub_08F70774(void *, s32);
void *sub_08F6F660(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    sub_08F748B4(arg0, arg1, arg2, arg3, arg4);
    *(u32 *)arg0 = 0x030009C4;
    sub_08F70774((u8 *)arg0 + 0x14, 1);
    return arg0;
}
