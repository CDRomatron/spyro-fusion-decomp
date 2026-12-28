extern u8 *sub_08011DF8(u8 *, void *);
extern s32 sub_0803C5CC(void);
s32 sub_08024894(u8 *arg0) {
    s32 ret;
    u8 *base;
    u8 *p;
    do { ret = 0; } while (0);
    base = arg0 + 0x178;
    p = sub_08011DF8(base, sub_0803C5CC);
    if (p != NULL) {
        if (*(s32 *)(p + 0x178) > *(s32 *)base)
            ret = 1;
        else
            ret = 2;
    }
    return ret;
}
