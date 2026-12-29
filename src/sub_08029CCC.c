static inline u16 AndU16(u16 v, s32 m) { return v & m; }
void setInterruptHandler(s32, s32);
void removeVBlankCallback(s32);
void sub_08029CCC(void) {
    u16 old, ie;
    old = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    ie = *(vu16 *)0x04000200;
    *(vu16 *)0x04000200 = AndU16(ie, -5);
    *(vu16 *)0x04000208 = old;
    *(vu32 *)0x04000004 &= -0x21;
    setInterruptHandler(2, 0);
    removeVBlankCallback(0x08029D61);
}
