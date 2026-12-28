/* identical to sub_08F73B4C (matched), with its names changed by decompdecomp */
void sub_08F6D094(void);
void sub_08F77498(void);
void sub_08F73CEC(u32 *o) {
    s32 v = 0;
    if (*o == 2) v = 1;
    if (v != 0) {
        sub_08F6D094();
        sub_08F77498();
        *o = 1;
    }
}

void sub_08F73C98(void);
void sub_08F73AC8(s32);
s32 sub_08F6B370(s32);
void sub_08F76140(s32);
extern u8 D_030006E4;
extern s32 D_030006F0;
extern s32 D_03002234;
void sub_08F73BA0(s32 arg0, s32 arg1) {
    sub_08F73C98();
    D_030006E4 = 0;
    sub_08F73AC8(arg0);
    D_030006F0 = 0;
    sub_08F6B370(D_03002234);
    D_03002234 = 0;
    if (arg1 & 1) sub_08F76140(arg0);
}

s32 sub_08F8D0E4(s32);
void sub_08F95CE4(void *);
extern s32 D_0200F48C;
s32 sub_08F95DAC(void *arg0) {
    u8 *o = arg0;
    s32 *p;
    D_030006F0 = (s32)arg0;
    p = &D_03002234;
    *p = sub_08F8D0E4(0x1000);
    *(s32 *)o = 0;
    *(s32 *)(o + 4) = D_0200F48C;
    *(s32 *)(o + 8) = 0x100;
    *(s32 *)(o + 0x14) = 0x100;
    *(s32 *)(o + 0x10) = 0x100;
    *(s32 *)(o + 0x1C) = 0x100;
    o[0x2D] = 0;
    o[0x2C] = 0;
    o[0x2F] = 0;
    o[0x2E] = 0;
    *(s32 *)(o + 0x20) = 0;
    sub_08F95CE4(arg0);
    return arg0;
}
