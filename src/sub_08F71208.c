extern u8 D_03000C24[];
extern u8 D_03002368[];

void sub_08F6E008(void);
void *sub_08F6DD30(s32, void *, void *, void *, void *, void *);
void *sub_08F720D0(s32, void *, void *, void *, void *);
void *sub_08F712D8(s32, void *, void *, void *, void *, void *);
extern void sub_08F71694(u8 *, s32, u8);
s32 sub_08F76138(s32);
s32 sub_08F6EB24(void *);
void sub_08F6EB58(void *, s32, s32);

s32 sub_08F71208(void *arg, s32 arg1, s32 arg2) {
    u8 *s = arg;
    s32 i, v;
    sub_08F6E008();
    *(void **)s = D_03000C24;
    s[0xBC] = 0;
    sub_08F71694(s, sub_08F6DD30(sub_08F76138(0x1C), s + 0x20, s + 0x1C, s + 0x30, s + 0x40, s + 0xBC), 1);
    sub_08F71694(s, sub_08F720D0(sub_08F76138(0x18), s + 0x20, s + 0x1C, s + 0x30, s + 0x44), 1);
    sub_08F71694(s, sub_08F712D8(sub_08F76138(0x68), s + 0x20, s + 0x1C, s + 0x30, s + 0x40, s + 0xBC), 1);
    i = 0;
    goto test;
body:
    v = *(s32 *)(D_03002368 + 0x2C + i * 4);
    sub_08F6EB58(D_03002368, i, v * 2 + 0x14);
    i++;
test:
    if (i < sub_08F6EB24(D_03002368)) goto body;
    return s;
}
