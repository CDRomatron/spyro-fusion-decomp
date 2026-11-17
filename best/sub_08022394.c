struct Byte { u8 v; } __attribute__((packed));
void sub_0802F9DC(void *, s32, s32, u8, struct Byte);

void *sub_08022394(u8 *arg0, s32 arg1, s32 arg2, u8 arg3, struct Byte arg4) {
    sub_0802F9DC(arg0, arg1, arg2, arg3, arg4);
    *(u32 *)arg0 = 0x02004638;
    *(s8 *)(arg0 + 0x15C) = (*(s8 *)(arg0 + 0x15C) & ~0x20) | 0x20;
    return arg0;
}
