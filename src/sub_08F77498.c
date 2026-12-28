struct Sys77498 {
    u8 pad0[0x28];
    s32 f28;
    u8 pad1[0x54 - 0x2C];
    s32 f54;
};

void sub_08F77498(void) {
    struct Sys77498 *s = *(struct Sys77498 **)0x030031B4;
    if (s->f54 == 0) {
        s->f54 = 1;
        if (s->f28 != 0) {
            vu16 *a = (vu16 *)0x040000A0;
            s32 z = 0;
            vu16 *b = (vu16 *)0x040000A4;
            s32 i = 7;
            do { *a = z; *b = z; i--; } while (i >= 0);
            *(vu16 *)0x04000082 |= (0xCC << 6);
        } else {
            vu16 *a = (vu16 *)0x040000A0;
            s32 z = 0;
            s32 i = 7;
            do { *a = z; i--; } while (i >= 0);
            *(vu16 *)0x04000082 |= (0xC0 << 2);
        }
    }
}
