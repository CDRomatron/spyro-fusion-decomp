extern s32 gCamera;
extern s32 sub_080250D4(void *, s32);
extern s32 sub_080250C0(void *, s32);
extern void buildWaveScanlineTable(void *);
void sub_08000F48(u8 *o) {
    *(s32 *)(o + 0xC) = *(s32 *)(o + 0xC) + 1;
    *(s32 *)(o + 0x10) = sub_080250D4((void *)gCamera, *(s32 *)(o + 8));
    *(s32 *)(o + 0x14) = sub_080250C0((void *)gCamera, *(s32 *)(o + 8));
    buildWaveScanlineTable(o);
}
