extern s32 sub_08F6DD30(s32, void *, void *, void *, void *, s32);
extern void sub_08F6E008(void);
extern s32 sub_08F6EB24(s32);
extern void sub_08F6EB58(s32, s32, s32);
extern void sub_08F71694(u8 *, s32, u8);
extern void sub_08F7525C(void);
extern void sub_08F752A4(s32);
extern s32 sub_08F76138(s32);
extern s32 D_03000B0C;
extern u8 D_03002368[];

s32 sub_08F709D0(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    sub_08F6E008();
    *(s32 *)arg0 = (s32)&D_03000B0C;
    sub_08F752A4(1);
    sub_08F7525C();
    sub_08F71694(arg0, sub_08F6DD30(sub_08F76138(0x1C), (u8 *)arg0 + 0x20, (u8 *)arg0 + 0x1C, (u8 *)arg0 + 0x30, (u8 *)arg0 + 0x40, 0), 1);
    i = 0;
    goto test;
loop:
    sub_08F6EB58((s32)&D_03002368, i, *(s32 *)((u8 *)&D_03002368 + 0x2C + i * 4) + 0xF);
    i++;
test:
    if (i < sub_08F6EB24((s32)&D_03002368)) goto loop;
    return arg0;
}
