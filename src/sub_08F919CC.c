extern u8 D_03000954[];
extern void *sub_08F92EE4(void *, void *, u8);
void *sub_08F919CC(u8 *o, u8 *a) {
    sub_08F92EE4(o, a, 0);
    *(void **)(o + 0x00) = &D_03000954;
    *(s32 *)(o + 0x40) = 0;
    *(s32 *)(o + 0x44) = -1;
    *(s32 *)(o + 0x48) = 0;
    return o;
}
