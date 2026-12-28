struct E0801 { s32 a, b, c; };
extern u8 gUnknown_020094B0[];
extern struct E0801 gUnknown_02009FF0[];
s32 sub_0801B8D8(void *, s32);
void sub_0801BB78(void *, s32);

void sub_08034FCC(s32 arg0) {
    sub_0801BB78(gUnknown_020094B0, arg0);
    gUnknown_02009FF0[sub_0801B8D8(gUnknown_020094B0, arg0)].a = 0;
}
