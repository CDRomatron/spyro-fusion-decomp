void *allocateObject(s32);
void sub_0800027C(u8 *, s32, s32);
void updateInput(s32);
void *sub_08008B2C(void *, s32);
void sub_08013BC0(u8 *o, s32 a1) {
    u8 *p = *(u8 **)(o + 0x10);
    if (p != NULL) {
        u8 *h = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(h + 8), 3, *(s32 *)(h + 0xC));
        *(u8 **)(o + 0x10) = NULL;
    }
    updateInput(0x02006C04);
    *(void **)(o + 0x10) = sub_08008B2C(allocateObject(0x48), a1);
    *(s32 *)(o + 4) = 0xE;
}
