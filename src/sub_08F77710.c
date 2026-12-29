struct Ch38BE8 { u8 pad0[0x12]; u8 f12; };
struct Sys38BE8 { u8 pad0[0x18]; struct Ch38BE8 *f18[2]; s32 f20; s32 f24; s32 f28; u8 pad2[0x54 - 0x2C]; s32 f54; };
extern struct Sys38BE8 *gGaxStateOv1;

void sub_08F77710(void) {
    gGaxStateOv1->f18[gGaxStateOv1->f20]->f12 = 0;
    gGaxStateOv1->f54 = 0;
    *(vu16 *)0x04000084 = 0;
    *(vu16 *)0x040000C6 = 0x8640;
    asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
    *(vu16 *)0x040000C6 = 0x640;
    if (gGaxStateOv1->f28 != 0) {
        *(vu16 *)0x040000D2 = 0x8640;
        asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
        *(vu16 *)0x040000D2 = 0x640;
    }
    *(vu32 *)0x04000100 = 0;
    if (gGaxStateOv1->f28 != 0) {
        *(vu32 *)0x04000104 = 0;
    }
}
