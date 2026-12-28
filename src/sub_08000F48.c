extern s32 D_02006F84;
extern s32 sub_080250D4(void *, s32);
extern s32 sub_080250C0(void *, s32);
extern void sub_08000DF0(void *);
void sub_08000F48(u8 *o) {
    *(s32 *)(o + 0xC) = *(s32 *)(o + 0xC) + 1;
    *(s32 *)(o + 0x10) = sub_080250D4((void *)D_02006F84, *(s32 *)(o + 8));
    *(s32 *)(o + 0x14) = sub_080250C0((void *)D_02006F84, *(s32 *)(o + 8));
    sub_08000DF0(o);
}
