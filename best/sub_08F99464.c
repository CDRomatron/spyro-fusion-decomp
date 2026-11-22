struct Sys99464 {
    u8 pad0[0x28];
    s32 f28;
    u8 pad1[0x54 - 0x2C];
    s32 f54;
};

void sub_08F99464(void) {
    struct Sys99464 **pp = (struct Sys99464 **)0x03002EFC;
    if ((*pp)->f54 != 0) {
        (*pp)->f54 = 0;
        if ((*pp)->f28 != 0)
            *(vu16 *)0x04000082 &= 0xCCFF;
        else
            *(vu16 *)0x04000082 &= 0xFCFF;
        *(vu16 *)0x040000C6 = 0x8640;
        *(vu16 *)0x040000C6 = 0xC8 << 3;
        if ((*pp)->f28 != 0) {
            *(vu16 *)0x040000D2 = 0x8640;
            *(vu16 *)0x040000D2 = 0xC8 << 3;
        }
    }
}
