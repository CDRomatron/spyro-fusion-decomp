u8 sub_0800733C(s32, s32);

s32 sub_08007350(s32 arg0) {
    s32 cnt = 0;
    s32 i = 0;
    do {
        if (sub_0800733C(arg0, i) != 0) cnt++;
        if (sub_0800733C(arg0, i + 1) != 0) cnt++;
        if (sub_0800733C(arg0, i + 2) != 0) cnt++;
        if (sub_0800733C(arg0, i + 3) != 0) cnt++;
        if (sub_0800733C(arg0, i + 4) != 0) cnt++;
        i += 5;
    } while (i <= 0xC7);
    return cnt;
}
