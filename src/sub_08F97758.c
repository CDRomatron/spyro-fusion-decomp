/* identical to sub_08F756C0 (matched), with its names changed by decompdecomp */
extern u8 D_080000B2;
extern void _call_via_r0_08F8F280(void *p);

s32 sub_08F97758(void) {
    if (D_080000B2 == 0x96) {
        _call_via_r0_08F8F280((void *)0x08000000);
        return 1;
    }
    return 0;
}
