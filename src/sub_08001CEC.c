s32 sub_08001CB4(u8 *arg0, s32 arg1) {
    s32 off = arg1 * 4;
    u8 *p = arg0 + 0x60;
    return *(s32 *)(p + off);
}

void sub_08001CC0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 off = arg1 * 4;
    u8 *p = arg0 + 0x60;
    if (arg2 < 0) {
        arg2 = 0;
    }
    if (arg2 > 0x64) {
        arg2 = 0x64;
    }
    *(s32 *)(p + off) = arg2;
}

s32 sub_08001CEC(u8 *arg0, s32 arg1) {
    s32 off = arg1 * 4;
    u8 *p = arg0 + 0x50;
    return *(s32 *)(p + off);
}

void sendLinkCommand(s32 x);

void sub_08001D04(u8 *arg0) {
    u8 *d = (u8 *)0x020000C8;
    s32 x;
    s32 y;

    sendLinkCommand(d[0x16]);
    x = (s16)(d[0x10] | (d[0x11] << 8));
    *(s32 *)(arg0 + 4) = x;
    y = (s16)(d[0x12] | (d[0x13] << 8));
    *(s32 *)(arg0 + 8) = y;
    sendLinkCommand(x & 0x1FFF);
    sendLinkCommand(*(s32 *)(arg0 + 8) & 0x1FFF);
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x1C) = -1;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s32 *)(arg0 + 0x20) = -1;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s32 *)(arg0 + 0x24) = -1;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x28) = -1;
}
