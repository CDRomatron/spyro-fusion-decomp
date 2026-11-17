struct Sys38BE8 {
    u8 pad0[0x20];
    s32 f20;
    u8 pad1[0x28 - 0x24];
    s32 f28;
    u8 pad2[0x54 - 0x2C];
    s32 f54;
};

void sub_08038BE8(void) {
    struct Sys38BE8 *sys = *(struct Sys38BE8 **)0x0200AEBC;
    u8 *obj = ((u8 **)((u8 *)sys + 0x18))[sys->f20];

    obj[0x12] = 0;
    sys = *(struct Sys38BE8 **)0x0200AEBC;
    sys->f54 = 0;
    *(vu16 *)0x04000084 = 0;
    *(vu16 *)0x040000C6 = 0x8640;
    *(vu16 *)0x040000C6 = 0x640;
    if (sys->f28 != 0) {
        *(vu16 *)0x040000D2 = 0x8640;
        *(vu16 *)0x040000D2 = 0x640;
    }
    *(vu32 *)0x04000100 = 0;
    if ((*(struct Sys38BE8 **)0x0200AEBC)->f28 != 0) {
        *(vu32 *)0x04000104 = 0;
    }
}
