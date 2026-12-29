u8 isWorldMessageSeen(void *arg0, s32 arg1, s32 arg2) {
    s32 idx = arg1 * 2 + arg2;
    u8 *p = arg0 + 0x1D4;
    return p[idx];
}

void markWorldMessageSeen(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx = arg1 * 2 + arg2;
    u8 *p = arg0 + 0x1D4;
    p[idx] = 1;
}
