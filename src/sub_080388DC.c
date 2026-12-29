struct Sys388DC { u8 pad0[0x28]; s32 f28; u8 pad1[0x54 - 0x2C]; s32 f54; };
extern struct Sys388DC *gGaxState;

void sub_080388DC(void) {
    if (gGaxState->f54 != 0) {
        gGaxState->f54 = 0;
        if (gGaxState->f28 != 0)
            *(vu16 *)0x04000082 &= 0xCCFF;
        else
            *(vu16 *)0x04000082 &= 0xFCFF;
        *(vu16 *)0x040000C6 = 0x8640;
        asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
        *(vu16 *)0x040000C6 = 0x640;
        if (gGaxState->f28 != 0) {
            *(vu16 *)0x040000D2 = 0x8640;
            asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
            *(vu16 *)0x040000D2 = 0x640;
        }
    }
}
