extern void sub_08F74FD8(void);
extern void sub_08F75058(void);

s32 sub_08F74F44(void) {
    s32 *p3C, *p30, *p2C, *pRet;
    s32 v;
    if (*(s32 *)0x0300253C == 0 && *(s32 *)0x03002538 == *(s32 *)0x03002528) {
        *(s32 *)0x0300253C = 2;
        sub_08F75058();
    }
    p3C = (s32 *)0x0300253C;
    if (*p3C == 1) {
        sub_08F74FD8();
    }
    v = *(s32 *)0x03002538;
    pRet = p3C;
    p30 = (s32 *)0x03002530;
    p2C = (s32 *)0x0300252C;
    *p30 = v == 0 ? *p30 + 1 : 0;
    if (*(s32 *)0x03002530 > 0x1D) {
        *(u8 *)0x030006F4 = 1;
    }
    *p2C += 1;
    return *pRet;
}
