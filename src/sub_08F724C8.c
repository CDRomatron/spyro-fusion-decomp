void sub_08F6C32C(void);
s32 getMultibootLinkLocalPlayerId(void);
s32 sub_08F6CDB8(void);
void sub_08F6D094(void);
extern void *initMpMenu(void *, void *, u8);
s32 sub_08F72788(s32);
s32 sub_08F7278C(s32);
void sub_08F73B40(void);
void sub_08F73C98(void);
void sub_08F74ECC(s32, s32, s32, s32);
extern u8 D_03000E3C;

u8 *sub_08F724C8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a, b, c;

    initMpMenu(arg0, arg1, 0);
    *(u32 **)arg0 = (u32 *)&D_03000E3C;
    *(s32 *)(arg0 + 0x40) = arg2;
    *(s32 *)(arg0 + 0x44) = arg3;
    *(s32 *)(arg0 + 0x48) = -1;
    *(s32 *)(arg0 + 0x4C) = 0;
    *(u8 *)(arg0 + 0x50) = 0;

    sub_08F73B40();
    sub_08F73C98();
    sub_08F6D094();
    sub_08F6D094();
    sub_08F6D094();
    sub_08F6D094();
    sub_08F6C32C();
    sub_08F6D094();
    sub_08F6D094();
    sub_08F6D094();
    sub_08F6D094();

    if (*(u8 *)(arg0 + 0x50) == 0) {
        a = getMultibootLinkLocalPlayerId();
        b = sub_08F6CDB8();
        c = sub_08F72788(*(s32 *)(arg0 + 0x40));
        sub_08F74ECC(a, b, c, sub_08F7278C(*(s32 *)(arg0 + 0x40)));
    }
    return arg0;
}
