void *sub_080313B0(void *);

u16 sub_080250D4(u8 *arg0, s32 arg1) {
    u8 **tbl = (u8 **)(arg0 + 0x30);
    u8 *elem = tbl[arg1];
    return *(u16 *)sub_080313B0(*(void **)(elem + 0x64));
}

u16 sub_080250C0(u8 *arg0, s32 arg1) {
    u8 **tbl = (u8 **)(arg0 + 0x30);
    u8 *elem = tbl[arg1];
    return ((u16 *)sub_080313B0(*(void **)(elem + 0x64)))[1];
}
