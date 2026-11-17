s32 sub_0801BBF8(u8 *arg0, u32 arg1) {
    s32 i = 0;
    s32 *slot;
    u32 key;
    s32 child;
    while (i < *(s32 *)(arg0 + 0x100)) {
        i <<= 4;
        key = *(u32 *)(arg0 + i);
        if (arg1 == key) {
            return *(s32 *)(arg0 + i + 4);
        }
        if (arg1 < key) {
            slot = (s32 *)(arg0 + i + 8);
        } else {
            slot = (s32 *)(arg0 + i + 0xC);
        }
        child = *slot;
        if (child == 0) {
            *slot = *(s32 *)(arg0 + 0x100);
            return -1;
        }
        i = child;
    }
    return -1;
}
