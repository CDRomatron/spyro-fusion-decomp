extern void sub_08F6B490(void *);
extern void sub_08F76158(s32 *, void *, s32);

void sub_08F71840(u8 *o) {
    s32 sp0;
    *(s32 *)(o + 0x100) = 0;
    sub_08F6B490(o + 0x104);
    sp0 = 0;
    sub_08F76158(&sp0, o + 0x114, 0x05000010);
    sp0 = 0;
    sub_08F76158(&sp0, o + 0x154, 0x05000010);
}
