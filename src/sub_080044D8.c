s32 getRandomNumber(void);
void _call_via_r1(void *a, s32 fn);

s32 sub_080044D8(u8 *arg0) {
    s32 var_r5;
    s32 r2;
    u8 *p;

    var_r5 = arg0[0x1F9] != 0;
    if (arg0[0x1FA] == 0) {
        var_r5 = 0;
    }
    if (arg0[0x1FB] == 0) {
        var_r5 = 0;
    }
    if (arg0[0x1FC] == 0) {
        var_r5 = 0;
    }
    if (arg0[0x1FD] == 0) {
        var_r5 = 0;
    }
    if (arg0[0x1FE] == 0) {
        var_r5 = 0;
    }
    if (arg0[0x1FF] == 0) {
        var_r5 = 0;
    }
    if (arg0[0x200] == 0) {
        var_r5 = 0;
    }
    if (var_r5 != 0) {
        p = *(u8 **)arg0;
        p += 0xC8;
        _call_via_r1(arg0 + *(s16 *)p, *(s32 *)(p + 4));
    }
    do {
        r2 = getRandomNumber() % 8;
    } while (*(u8 *)(arg0 + r2 + 0x1F9) != 0 && var_r5 == 0 && r2 != *(s32 *)(arg0 + 0x1DC));
    return r2;
}
