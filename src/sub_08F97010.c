/* identical to sub_08F74FD8 (matched), with its names changed by decompdecomp */
extern s32 gSioMulti2TimerReload;
extern s32 gSioMulti2IsMaster;
extern s32 gSioMulti2SyncCount;
extern s32 gSioMulti2RecvOffset;
extern s32 gSioMulti2Error;
void sub_08F97010(void) {
    gSioMulti2SyncCount = 0x20;
    gSioMulti2RecvOffset = 0;
    gSioMulti2Error = 0;
    if (gSioMulti2IsMaster == 0) {
        s32 t = gSioMulti2TimerReload;
        *(vu32 *)0x0400010C = gSioMulti2IsMaster;
        *(vu32 *)0x0400010C = (0xDDDE - t) | 0xC10000;
    }
}
