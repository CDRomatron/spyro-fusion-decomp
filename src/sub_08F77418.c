struct Sys388DC { u8 pad0[0x28]; s32 f28; u8 pad1[0x54 - 0x2C]; s32 f54; };
extern struct Sys388DC *gGaxStateOv1;

void sub_08F77418(void) {
    if (gGaxStateOv1->f54 != 0) {
        gGaxStateOv1->f54 = 0;
        if (gGaxStateOv1->f28 != 0)
            *(vu16 *)0x04000082 &= 0xCCFF;
        else
            *(vu16 *)0x04000082 &= 0xFCFF;
        *(vu16 *)0x040000C6 = 0x8640;
        asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
        *(vu16 *)0x040000C6 = 0x640;
        if (gGaxStateOv1->f28 != 0) {
            *(vu16 *)0x040000D2 = 0x8640;
            asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
            *(vu16 *)0x040000D2 = 0x640;
        }
    }
}
