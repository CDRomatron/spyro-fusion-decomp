extern void sub_08031CF0(void);
extern u8 D_03000E1C[];
extern u8 D_0300071C[];
void sub_08031C74(void) {
    void *vector = D_0300071C;
    u8 *start = D_03000E1C;
    void *handler = sub_08031CF0;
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
