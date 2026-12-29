/* identical to sub_08F717E8 (matched), with its names changed by decompdecomp */
extern void *sub_08F938D0(void);
extern void mpAddScreenChild(u8 *, s32, u8);

void mpAddToRootScreen(s32 a) {
    void *p = sub_08F938D0();
    mpAddScreenChild(p, a, 0);
}
