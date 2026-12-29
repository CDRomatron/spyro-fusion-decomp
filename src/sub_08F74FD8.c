extern s32 gSioMultiTimerReload;
extern s32 gSioMultiIsMaster;
extern s32 gSioMultiSyncCount;
extern s32 gSioMultiRecvOffset;
extern s32 gSioMultiError;
void sub_08F74FD8(void) {
    gSioMultiSyncCount = 0x20;
    gSioMultiRecvOffset = 0;
    gSioMultiError = 0;
    if (gSioMultiIsMaster == 0) {
        s32 t = gSioMultiTimerReload;
        *(vu32 *)0x0400010C = gSioMultiIsMaster;
        *(vu32 *)0x0400010C = (0xDDDE - t) | 0xC10000;
    }
}
