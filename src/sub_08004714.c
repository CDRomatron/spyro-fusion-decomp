extern u8 D_0805DC28[];
void sub_0801B5F8(void *);
void sub_08028A88(void *);
void sub_08004714(void *o) {
    if (*(s32 *)((u8 *)o + 0x40) == 0)
        sub_0801B5F8(D_0805DC28);
    sub_08028A88(o);
}
