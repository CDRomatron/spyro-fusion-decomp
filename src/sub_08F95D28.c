static inline u16 AndU16(u16 v, s32 m) { return v & m; }
void setMpInterruptHandler(s32, s32);
void sub_08F8EE64(s32);
void sub_08F95D28(void *arg0) {
    u16 old, ie;
    old = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    ie = *(vu16 *)0x04000200;
    *(vu16 *)0x04000200 = AndU16(ie, -5);
    *(vu16 *)0x04000208 = old;
    *(vu32 *)0x04000004 &= -0x21;
    setMpInterruptHandler(2, 0);
    sub_08F8EE64(0x02009051);
}
