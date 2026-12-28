/* identical to sub_08036DFC (matched), with its names changed by decompdecomp */
extern s32 D_03002E70;
extern s32 D_03002E78[32];
s32 sub_08F97DB8(s32 arg0) {
    s32 n = D_03002E70;
    if (n <= 0x1F) {
        D_03002E78[n] = arg0;
        D_03002E70 = n + 1;
        return 0;
    } else {
        return -1;
    }
}
