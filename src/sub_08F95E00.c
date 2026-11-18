void sub_08F95EF8(void);
void sub_08F95D28(s32);
s32 sub_08F8D19C(s32);
void sub_08F98188(s32);
extern u8 D_030006EC;
extern s32 D_030006F0;
extern s32 D_03002234;
void sub_08F95E00(s32 arg0, s32 arg1) {
    sub_08F95EF8();
    D_030006EC = 0;
    sub_08F95D28(arg0);
    D_030006F0 = 0;
    sub_08F8D19C(D_03002234);
    D_03002234 = 0;
    if (arg1 & 1) sub_08F98188(arg0);
}
