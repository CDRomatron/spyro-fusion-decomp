extern void *sub_08011DF8(u8 *, void *);
extern void sub_0803C5CC(void);
s32 sub_08024894(u8 *arg0) {
    s32 ret;
    u8 *base;
    u8 *p;
    ret = 0;
    base = arg0 + 0x178;
    p = sub_08011DF8(base, sub_0803C5CC);
    if (p != NULL) {
        s32 a = *(s32 *)(p + 0x178);
        s32 b = *(s32 *)base;
        ret = 2;
        if (a > b)
            ret = 1;
    }
    return ret;
}
