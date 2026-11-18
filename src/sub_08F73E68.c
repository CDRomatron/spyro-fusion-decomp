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
extern s32 D_030006E8;
extern s32 D_030024EC;
void sub_08F73BA0(s32 arg0, s32 arg1) {
    sub_08F73C98();
    D_030006E4 = 0;
    sub_08F73AC8(arg0);
    D_030006E8 = 0;
    sub_08F6B370(D_030024EC);
    D_030024EC = 0;
    if (arg1 & 1) sub_08F76140(arg0);
}

void sub_08F73E68(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x1C) = arg1;
}

s32 sub_08F6B2B8(s32);
void sub_08F73A84(void *);
extern s32 D_02010218;
void *sub_08F73B4C(void *arg0) {
    u8 *o = arg0;
    D_030006E8 = (s32)arg0;
    D_030024EC = sub_08F6B2B8(0x1000);
    *(s32 *)o = 0;
    *(s32 *)(o + 4) = D_02010218;
    *(s32 *)(o + 8) = 0x100;
    *(s32 *)(o + 0x14) = 0x100;
    *(s32 *)(o + 0x10) = 0x100;
    *(s32 *)(o + 0x1C) = 0x100;
    o[0x2D] = 0;
    o[0x2C] = 0;
    o[0x2F] = 0;
    o[0x2E] = 0;
    *(s32 *)(o + 0x20) = 0;
    sub_08F73A84(arg0);
    return arg0;
}
