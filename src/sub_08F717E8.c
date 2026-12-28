extern void *sub_08F717BC(void);
extern void sub_08F71694(u8 *, s32, u8);

void sub_08F717E8(s32 a) {
    void *p = sub_08F717BC();
    sub_08F71694(p, a, 0);
}
