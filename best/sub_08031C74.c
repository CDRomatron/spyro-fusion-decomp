extern void sub_08031CF0(void);
extern u8 D_03000E1C[];
extern u8 D_0300071C[];
void sub_08031C74(void) {
    u8 *vector = D_0300071C;
    u8 *start = D_03000E1C;
    u32 handler = (u32)sub_08031CF0 + 1;
    u32 irqdst = 0x03007FFC;
    volatile u32 *p = (volatile u32 *)(start + 0x34);
    u8 *q = start - 1;
    s32 rem = ((s32)q - (s32)p) & 0xF;
    s32 twelve = 0xC, eight = 8, three = 3;
    if ((s32)p <= (s32)q) goto ca4;
    if (rem == 0) goto cac;
    if (rem >= twelve) goto ca4;
    if (rem >= eight) goto ca0;
    if (rem <= three) goto cac;
    *(volatile u32 *)(start + 0x34) = handler;
    p -= 1;
ca0:
    *p = handler;
    p -= 1;
ca4:
    *p = handler;
    p -= 1;
    if ((s32)p < (s32)start) goto end;
cac:
    *p = handler;
    *(p - 1) = handler;
    *(p - 2) = handler;
    *(p - 3) = handler;
    p -= 4;
    if ((s32)p >= (s32)start) goto cac;
end:
    *(u32 *)irqdst = (u32)vector;
    { u16 ie = *(vu16 *)0x04000200; u32 mask = 0x2000; *(vu16 *)0x04000200 = (u16)(mask | ie); }
    *(vu16 *)0x04000208 = 1;
}
