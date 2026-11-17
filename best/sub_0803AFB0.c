void sub_0803AFB0(void *src, void *dst, u16 cnt) {
    u16 ime;
    vu16 *p;
    u32 m;

    ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(vu16 *)0x04000204 = (*(vu16 *)0x04000204 & 0xF8FF) | (*(u16 *)(*(u8 **)0x0200AEC0 + 6));
    *(vu32 *)0x040000D4 = (u32)src;
    *(vu32 *)0x040000D8 = (u32)dst;
    *(vu32 *)0x040000DC = (u32)(cnt | 0x80000000);
    m = 0x8000;
    if (*(vu16 *)0x040000DE & m) {
        p = (vu16 *)0x040000DE;
        do {
        } while (*p & m);
    }
    *(vu16 *)0x04000208 = ime;
}
