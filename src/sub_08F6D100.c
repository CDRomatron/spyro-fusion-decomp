void multibootSetInterruptHandler(s32, void *);
void D_02002305(void);

void sub_08F6D100(void) {
    vu32 *p = (vu32 *)0x030016D8;
    void *fp;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    *(vu8 *)(p + 3) = 0;
    fp = D_02002305;
    p[0xB] = 0;
    p[0xA] = 0;
    p[0x9] = 0;
    p[0x8] = 0;
    p[0x7] = 0;
    p[0x6] = 0;
    p[0x5] = 0;
    p[0x4] = 0;
    p[0xC] = 0;
    multibootSetInterruptHandler(0, fp);
    {
        u16 v = *(vu16 *)0x04000200;
        *(vu16 *)0x04000200 = v | 1;
    }
    *(vu32 *)0x04000004 |= 8;
}
