extern u8 *D_02006D00[];

s32 GetLinkQueueCount(s32 arg0) {
    return *(s32 *)(D_02006D00[arg0] + 0xC);
}
