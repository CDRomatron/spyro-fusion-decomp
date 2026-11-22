extern void sub_080091D8(void *);
extern void sub_0801B5F8(void *);
extern void sub_08028A88(void *);
extern u8 D_0805DC1C[];
void sub_0800B41C(u8 *o) {
    u8 *p = o + 0x40;
    sub_080091D8(p);
    if (*(s32 *)(p + 0x10) == 0)
        sub_0801B5F8(D_0805DC1C);
    sub_08028A88(o);
}
