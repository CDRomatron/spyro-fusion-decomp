extern vs32 gSioMultiIsMaster;
extern u16 *volatile gSioMultiRecvBuf;
extern vs32 gSioMultiRecvBufSize;
extern vs32 gSioMultiSyncCount;
extern vs32 gSioMultiRecvOffset;
extern vs32 gSioMultiError;

void sub_08F7509C(void) {
    u16 v;
    if (gSioMultiIsMaster == 0) {
        if (gSioMultiSyncCount > 0) {
            v = 0xE51C;
        } else {
            if (gSioMultiRecvOffset >= gSioMultiRecvBufSize)
                return;
            v = gSioMultiRecvBuf[(u32)gSioMultiRecvOffset >> 1];
            gSioMultiRecvOffset += 2;
        }
        *(vu16 *)0x0400012A = v;
        { vu16 *p = (vu16 *)0x04000128; u16 t = *p; *p = t | 0x80; }
    } else {
        if (gSioMultiRecvOffset < gSioMultiRecvBufSize)
            gSioMultiError = 1;
        *(vu32 *)0x0400010C = 0;
    }
}
