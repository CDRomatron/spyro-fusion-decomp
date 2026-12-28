struct E0801 { s32 a, b, c; };
extern u8 gUnknown_020094B0[];
extern struct E0801 gUnknown_02009FF0[];
s32 sub_0801BBE0(void *, s32);

void sub_08034FFC(s32 arg0, s32 arg1) {
    s32 i = sub_0801BBE0(gUnknown_020094B0, arg0);
    gUnknown_02009FF0[i].a = arg0;
    gUnknown_02009FF0[i].b = arg1;
    gUnknown_02009FF0[i].c = 1;
}
