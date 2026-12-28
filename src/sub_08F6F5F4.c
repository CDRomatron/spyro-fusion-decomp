extern void sub_08F6E008();
extern void *sub_08F76138(s32);
extern void *sub_08F6DD30(void *, void *, void *, void *, void *, s32);
extern void sub_08F71694(u8 *, s32, u8);
extern s32 sub_08F6EB24(u8 *);
extern void sub_08F6EB58(u8 *, s32, s32);
extern u8 D_03002368[];

s32 sub_08F6F5F4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    sub_08F6E008();
    *(u32 *)arg0 = 0x03000994;
    sub_08F71694(arg0, sub_08F6DD30(sub_08F76138(0x1C), arg0 + 0x20, arg0 + 0x1C, arg0 + 0x30, arg0 + 0x40, 0), 1);
    i = 0;
    goto check;
loop:
    sub_08F6EB58(D_03002368, i, *(s32 *)(D_03002368 + 0x2C + i * 4) + 0xF);
    i++;
check:
    if (i < sub_08F6EB24(D_03002368)) goto loop;
    return arg0;
}
