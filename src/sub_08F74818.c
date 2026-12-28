s32 sub_08F6DF84(s32, void *, void *, void *, void *);
void sub_08F6E008(void);
s32 sub_08F6EB24(u8 *);
void sub_08F6EB58(u8 *, s32, s32);
void sub_08F6EBC4(u8 *, s32, s32);
extern void sub_08F71694(u8 *, s32, u8);
s32 sub_08F7207C(s32, void *, void *, void *, void *);
void *sub_08F76138(s32);
extern u8 D_03000FEC;
extern u8 D_03002368[];

s32 sub_08F74818(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;

    sub_08F6E008();
    *(u32 **)arg0 = (u32 *)&D_03000FEC;
    sub_08F71694(arg0, sub_08F6DF84((s32)sub_08F76138(0x1C), arg0 + 0x20, arg0 + 0x1C, arg0 + 0x30, arg0 + 0x40), 1);
    sub_08F71694(arg0, sub_08F7207C((s32)sub_08F76138(0x18), arg0 + 0x20, arg0 + 0x1C, arg0 + 0x30, arg0 + 0x44), 1);

    i = 0;
    goto test;
loop:
    sub_08F6EB58(D_03002368, i, *(s32 *)(D_03002368 + 0x2C + i * 4) * 2 + 0x14);
    sub_08F6EBC4(D_03002368, i, 5);
    i++;
test:
    if (i < sub_08F6EB24(D_03002368)) goto loop;

    return arg0;
}
