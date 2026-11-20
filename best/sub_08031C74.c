extern u8 D_03000E1C[];
extern u32 D_03007FFC;
void sub_08031C74(void) {
    u32 handler = 0x08031CF1;
    u8 *start = D_03000E1C;
    u32 vector = 0x0300071C;
    u32 *irqdst = &D_03007FFC;
    volatile u32 *p = (volatile u32 *)(start + 0x34);
    u8 *q = start - 1;
    s32 rem = ((s32)q - (s32)p) & 0xF;
    if ((s32)p > (s32)q) {
        if (rem != 0) {
            if (rem < 0xC) {
                if (rem >= 8) goto ca0;
                if (rem > 3) {
                    *(volatile u32 *)(start + 0x34) = handler;
                    p -= 1;
                    goto ca0;
                }
            } else goto ca4;
        } else goto cac;
    } else goto ca4;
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
    *irqdst = vector;
    *(vu16 *)0x04000200 |= 0x2000;
    *(vu16 *)0x04000208 = 1;
}
