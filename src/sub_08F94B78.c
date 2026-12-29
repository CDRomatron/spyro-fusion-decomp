void mpSetHudMessage(s32, s32, s32);
void sub_08F94B78(s32 arg0, s32 *arg1) {
    if (arg1[0] == 2 && arg1[1] == 4) {
        mpSetHudMessage(arg0, arg1[2], 0x78);
    }
}
