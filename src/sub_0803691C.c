void setInterruptHandler(s32, s32);
void sub_0803691C(void) {
    u16 t;
    *(vu32 *)0x04000004 &= ~8;
    t = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(s16 *)0x04000200 &= -2;
    *(vu16 *)0x04000208 = t;
    setInterruptHandler(0, 0);
}
