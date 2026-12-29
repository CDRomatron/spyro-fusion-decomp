extern void setMpInterruptHandler(s32, s32);

void sub_08F8E158(void) {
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
    setMpInterruptHandler(6, 0);
    ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = zero;
    ie = *(vu16 *)0x04000200;
    ie &= -0x81;
    *(vu16 *)0x04000200 = ie;
    *(vu16 *)0x04000208 = ime;
    setMpInterruptHandler(7, 0);
    *(vu32 *)0x0400010C = zero;
    *(vu8 *)0x0300132D = 1;
}
