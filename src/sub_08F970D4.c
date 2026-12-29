/* identical to sub_08F7509C (matched), with its names changed by decompdecomp */
extern vs32 gSioMulti2IsMaster;
extern u16 *volatile gSioMulti2RecvBuf;
extern vs32 gSioMulti2RecvBufSize;
extern vs32 gSioMulti2SyncCount;
extern vs32 gSioMulti2RecvOffset;
extern vs32 gSioMulti2Error;

void sub_08F970D4(void) {
    u16 v;
    if (gSioMulti2IsMaster == 0) {
        if (gSioMulti2SyncCount > 0) {
            v = 0xE51C;
        } else {
            if (gSioMulti2RecvOffset >= gSioMulti2RecvBufSize)
                return;
            v = gSioMulti2RecvBuf[(u32)gSioMulti2RecvOffset >> 1];
            gSioMulti2RecvOffset += 2;
        }
        *(vu16 *)0x0400012A = v;
        { vu16 *p = (vu16 *)0x04000128; u16 t = *p; *p = t | 0x80; }
    } else {
        if (gSioMulti2RecvOffset < gSioMulti2RecvBufSize)
            gSioMulti2Error = 1;
        *(vu32 *)0x0400010C = 0;
    }
}
