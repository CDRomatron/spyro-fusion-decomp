void sub_08F94200(s32, s32, s32);
s32 mpGetPlayerCharacter(s32, s32);

void mpSelectMinigameAssets(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 k;
    for (i = 0; i < arg1; ) {
        s32 t = mpGetPlayerCharacter(0x03002158, i);
        i++;
        sub_08F94200(arg0, i, t + 0x1A);
    }
    sub_08F94200(arg0, 5, 0x32);
    k = arg2 * 3;
    sub_08F94200(arg0, 6, k + 0x4B);
    sub_08F94200(arg0, 7, k + 0x4C);
    sub_08F94200(arg0, 9, k + 0x4D);
}
