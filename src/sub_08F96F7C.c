extern void sub_08F97010(void);
extern void sub_08F97090(void);

s32 sub_08F96F7C(void) {
    s32 *p3C, *p30, *p2C, *pRet;
    s32 v;
    if (*(s32 *)0x03002284 == 0 && *(s32 *)0x03002280 == *(s32 *)0x03002270) {
        *(s32 *)0x03002284 = 2;
        sub_08F97090();
    }
    p3C = (s32 *)0x03002284;
    if (*p3C == 1) {
        sub_08F97010();
    }
    v = *(s32 *)0x03002280;
    pRet = p3C;
    p30 = (s32 *)0x03002278;
    p2C = (s32 *)0x03002274;
    *p30 = v == 0 ? *p30 + 1 : 0;
    if (*(s32 *)0x03002278 > 0x1D) {
        *(u8 *)0x030006FC = 1;
    }
    *p2C += 1;
    return *pRet;
}
