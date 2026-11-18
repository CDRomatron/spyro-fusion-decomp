void sub_08F78DD4(void);
void sub_08F78DCC(void) { sub_08F78DD4(); }

extern u8 D_03000744[];
void sub_08F76140(void *);
void sub_08F78D68(void **arg0, s32 arg1) {
    arg0[0] = D_03000744;
    if (arg1 & 1)
        sub_08F76140(arg0);
}

s32 sub_08F78804(s32, s32, u16, s32);
void sub_08F779A4(u8 *);
extern s32 D_00000000;
extern s32 D_00000001;

void sub_08F78350(u8 *o) {
    u8 *r5;
    u8 *r2;

    sub_08F779A4(o);
    o[0x4B] = 0;
    o[0x49] = 0;
    o[0x48] = 0;
    o[0x4C] = 0;
    o[0x4A] = 0;
    r5 = *(u8 **)0x030031B4;
    o[0x01] = r5[0x5B];
    o[0x0D] = 0xFF;
    if (*(s32 *)(r5 + 0x44) == 0) {
        r2 = *(u8 **)(r5 + 0x2C);
        *(s32 *)(r5 + 0x44) = sub_08F78804((s32)&D_00000000, (s32)&D_00000001, *(u16 *)(r2 + 2), 0);
    }
}

s32 sub_08F779A0(void) { return 0; }
