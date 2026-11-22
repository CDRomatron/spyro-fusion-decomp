extern u8 D_02005080[];
void sub_0800B124(s32, s32);
void sub_0800C54C(void *, s32);
void sub_0802AF64(u8 *arg0, s32 arg1) {
    *(u32 *)arg0 = (u32)D_02005080;
    if (*(s32 *)(arg0 + 0x34) != 0) sub_0800B124(*(s32 *)(arg0 + 0x34), 3);
    sub_0800C54C(arg0, arg1);
}
