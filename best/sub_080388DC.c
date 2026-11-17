struct Sys388DC {
    u8 pad0[0x28];
    s32 f28;
    u8 pad1[0x54 - 0x2C];
    s32 f54;
};

void sub_080388DC(void) {
    struct Sys388DC **pp = (struct Sys388DC **)0x0200AEBC;

    if ((*pp)->f54 != 0) {
        (*pp)->f54 = 0;
        if ((*pp)->f28 != 0) {
            *(vu16 *)0x04000082 &= 0xCCFF;
        } else {
            *(vu16 *)0x04000082 &= 0xFCFF;
        }
        *(vu16 *)0x040000C6 = 0x8640;
        *(vu16 *)0x040000C6 = 0x640;
        if ((*pp)->f28 != 0) {
            *(vu16 *)0x040000D2 = 0x8640;
            *(vu16 *)0x040000D2 = 0x640;
        }
    }
}
