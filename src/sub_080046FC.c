void sub_080046FC(u8 *o, s32 *info) {
    if (info[0] == 9 && info[1] == 6)
        *(s32 *)(o + 0x40) -= 1;
}
