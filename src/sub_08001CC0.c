void sub_08001CC0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 off = arg1 * 4;
    u8 *p = arg0 + 0x60;
    s32 *q = (s32 *)(p + off);
    if (arg2 < 0) {
        arg2 = 0;
    }
    if (arg2 > 0x64) {
        arg2 = 0x64;
    }
    *q = arg2;
}

void sendLinkCommand(s32 x);

void sub_08001D04(u8 *arg0) {
    s32 *o = (s32 *)arg0;
    u8 *d = (u8 *)0x020000C8;
    s32 x;
    s32 y;

    sendLinkCommand(d[0x16]);
    x = (s16)(d[0x10] | (d[0x11] << 8));
    o[1] = x;
    y = (s16)(d[0x12] | (d[0x13] << 8));
    o[2] = y;
    sendLinkCommand(x & 0x1FFF);
    sendLinkCommand(o[2] & 0x1FFF);
    o[3] = 0;
    o[7] = -1;
    o[4] = 0;
    o[8] = -1;
    o[5] = 0;
    o[9] = -1;
    o[6] = 0;
    o[10] = -1;
}
