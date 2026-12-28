extern u8 D_03000A4C[];
extern void *sub_08F70BB4(void *, void *, u8);
void *sub_08F7006C(u8 *o, u8 *a) {
    sub_08F70BB4(o, a, 0);
    *(void **)(o + 0x00) = &D_03000A4C;
    *(s32 *)(o + 0x40) = 0;
    *(s32 *)(o + 0x44) = -1;
    *(s32 *)(o + 0x48) = 0;
    return o;
}
