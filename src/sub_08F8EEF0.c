/* identical to sub_08F6D0C4 (matched), with its names changed by decompdecomp */
/* identical to sub_0803691C (matched), with its names changed by decompdecomp */
void setMpInterruptHandler(s32, s32);
void sub_08F8EEF0(void) {
    u16 t;
    *(vu32 *)0x04000004 &= ~8;
    t = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(s16 *)0x04000200 &= -2;
    *(vu16 *)0x04000208 = t;
    setMpInterruptHandler(0, 0);
}
