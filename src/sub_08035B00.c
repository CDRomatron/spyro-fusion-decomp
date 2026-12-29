extern void setInterruptHandler(s32, s32);

void sub_08035B00(void) {
    u16 ime;
    s32 zero;
    s32 ie;
    *(vu16 *)0x04000208 = 0;
    zero = 0;
    *(vu16 *)0x04000208 = 1;
    ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = zero;
    ie = *(vu16 *)0x04000200;
    ie &= -0x41;
    *(vu16 *)0x04000200 = ie;
    *(vu16 *)0x04000208 = ime;
    setInterruptHandler(6, 0);
    ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = zero;
    ie = *(vu16 *)0x04000200;
    ie &= -0x81;
    *(vu16 *)0x04000200 = ie;
    *(vu16 *)0x04000208 = ime;
    setInterruptHandler(7, 0);
    *(vu32 *)0x0400010C = zero;
    *(vu8 *)0x0200A0ED = 1;
}
