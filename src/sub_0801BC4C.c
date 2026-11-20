/* identical to sub_08F71840 (matched), with its names changed by decompdecomp */
extern void sub_08017A20(void *);
extern void sub_0803B2F8(s32 *, void *, s32);

void sub_0801BC4C(u8 *o) {
    s32 sp0;
    *(s32 *)(o + 0x100) = 0;
    sub_08017A20(o + 0x104);
    sp0 = 0;
    sub_0803B2F8(&sp0, o + 0x114, 0x05000010);
    sp0 = 0;
    sub_0803B2F8(&sp0, o + 0x154, 0x05000010);
}
