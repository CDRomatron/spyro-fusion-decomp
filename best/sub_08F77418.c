struct Sys77418 {
    u8 pad0[0x28];
    s32 f28;
    u8 pad1[0x54 - 0x2C];
    s32 f54;
};
extern struct Sys77418 *D_030031B4;

void sub_08F77418(void) {
    struct Sys77418 *s = D_030031B4;
    if (s->f54 != 0) {
        s->f54 = 0;
        if (s->f28 != 0)
            *(vu16 *)0x04000082 &= 0xCCFF;
        else
            *(vu16 *)0x04000082 &= 0xFCFF;
        *(vu16 *)0x040000C6 = 0x8640;
        *(vu16 *)0x040000C6 = 0xC8 << 3;
        if (D_030031B4->f28 != 0) {
            *(vu16 *)0x040000D2 = 0x8640;
            *(vu16 *)0x040000D2 = 0xC8 << 3;
        }
    }
}
