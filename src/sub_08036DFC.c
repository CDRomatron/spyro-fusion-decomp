extern s32 D_0200AE30;
extern s32 D_0200AE38[32];
s32 sub_08036DFC(s32 arg0) {
    s32 n = D_0200AE30;
    if (n <= 0x1F) {
        D_0200AE38[n] = arg0;
        D_0200AE30 = n + 1;
        return 0;
    } else {
        return -1;
    }
}
