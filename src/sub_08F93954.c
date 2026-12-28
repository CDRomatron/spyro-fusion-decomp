/* identical to sub_08F71840 (matched), with its names changed by decompdecomp */
extern void sub_08F8D2BC(void *);
extern void sub_08F981A4(s32 *, void *, s32);

void sub_08F93954(u8 *o) {
    s32 sp0;
    *(s32 *)(o + 0x100) = 0;
    sub_08F8D2BC(o + 0x104);
    sp0 = 0;
    sub_08F981A4(&sp0, o + 0x114, 0x05000010);
    sp0 = 0;
    sub_08F981A4(&sp0, o + 0x154, 0x05000010);
}
