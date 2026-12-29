u8 getProgressFlag(s32 arg0, s32 arg1) {
    u8 *p = arg0 + 0x1CC;
    return p[arg1];
}

void setProgressFlag(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + 0x1CC;
    p[arg1] = 1;
}

void markWorldMessageSeen(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p = arg0 + 0x1D4;
    p[(arg1 * 2) + arg2] = 1;
}

u8 isWorldMessageSeen(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p = arg0 + 0x1D4;
    return p[(arg1 * 2) + arg2];
}
