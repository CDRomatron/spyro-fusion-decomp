/* identical to sub_08031C74 (matched), with its names changed by decompdecomp */
extern void D_020010FD(void);
extern u8 D_03000000[];
extern u8 D_03000038[];
void sub_08F8DCF4(void) {
    void *vector = D_03000038;
    u8 *start = D_03000000;
    void *handler = D_020010FD;
    s32 i;
    void **tbl = (void **)start;
    i = 13;
    do {
        tbl[i] = handler;
        i--;
    } while ((s32)&tbl[i] >= (s32)start);
    *(void **)0x03007FFC = vector;
    { u16 ie = *(vu16 *)0x04000200; u32 mask = 0x2000; *(vu16 *)0x04000200 = (u16)(mask | ie); }
    *(vu16 *)0x04000208 = 1;
}
