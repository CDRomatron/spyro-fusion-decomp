extern s32 D_03003128;
extern s32 D_03003130[32];
s32 sub_08F75D70(s32 arg0) {
    s32 n = D_03003128;
    if (n <= 0x1F) {
        D_03003130[n] = arg0;
        D_03003128 = n + 1;
        return 0;
    } else {
        return -1;
    }
}
