extern void *sub_08036DAC(s32);
extern void sub_08023334(void *, s32);

void *sub_08023344(void *arg0, s32 arg1, s32 arg2) {
    void *p;
    *(u32 *)((u8 *)arg0 + 0x00) = 0x02004908;
    *(s32 *)((u8 *)arg0 + 0x1C) = arg2;
    p = sub_08036DAC(0xC8 << 1);
    *(void **)((u8 *)arg0 + 0x18) = p;
    *(u32 *)((u8 *)p + 0x0C) = 0x0805E534;
    *(s32 *)((u8 *)arg0 + 0x0C) = -1;
    if (arg1 != 0)
        sub_08023334(arg0, arg1);
    *(s32 *)((u8 *)arg0 + 0x20) = 0;
    *(s32 *)((u8 *)arg0 + 0x24) = 0x91;
    return arg0;
}
