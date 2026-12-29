extern u8 D_080000B2;
extern void _call_via_r0_08F6D454(void *p);

s32 checkMpSoftResetRequest(void) {
    if (D_080000B2 == 0x96) {
        _call_via_r0_08F6D454((void *)0x08000000);
        return 1;
    }
    return 0;
}
