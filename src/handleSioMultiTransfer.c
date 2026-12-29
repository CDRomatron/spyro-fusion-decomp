extern vs32 gSioMultiTimerReload;
extern vs32 gSioMultiIsMaster;
extern vs32 gSioMultiPeerCount;
extern u16 *volatile gSioMultiRecvBuf;
extern vs32 gSioMultiRecvBufSize;
extern vs32 gSioMultiSyncCount;
extern vs32 gSioMultiRecvOffset;
extern vs32 gSioMultiError;

/**
 * Handles a GBA SIO multiplayer serial interrupt step. On the slave side it checks for peer errors,
 * tracks sync tokens, and reloads the transfer timer; on the master side it advances the sync
 * handshake, stores received data into the buffer, and sends the next sync token.
 */
void handleSioMultiTransfer(void) {
    u16 recvData;
    s32 peer;
    vu16 *recvReg;
    if ((*(vu16 *)0x04000128 >> 6) & 1)
        gSioMultiError = 1;
    recvData = *(vu16 *)0x04000120;
    if (gSioMultiIsMaster == 0) {
        if (gSioMultiRecvOffset > 0) {
            peer = 1;
            if (peer < gSioMultiPeerCount) {
                vs32 *errorFlag = &gSioMultiError;
                recvReg = (vu16 *)0x04000122;
                do {
                    if (*recvReg == 0xFFFF)
                        *errorFlag = 1;
                    recvReg++;
                    peer++;
                } while (peer < gSioMultiPeerCount);
            }
        }
        if (recvData == 0xE51C)
            gSioMultiSyncCount--;
        {
            s32 timerReload = gSioMultiTimerReload;
            *(vu32 *)0x0400010C = 0;
            *(vu32 *)0x0400010C = (0x10000 - timerReload) | 0xC10000;
        }
    } else {
        s32 syncToken;
        if (gSioMultiSyncCount > 0) {
            if (recvData == 0xE51C)
                gSioMultiSyncCount++;
            else if (gSioMultiSyncCount > 0x20)
                gSioMultiSyncCount = 0;
        }
        if (gSioMultiSyncCount == 0 && gSioMultiRecvOffset < gSioMultiRecvBufSize) {
            gSioMultiRecvBuf[(u32)gSioMultiRecvOffset >> 1] = recvData;
            gSioMultiRecvOffset += 2;
        }
        syncToken = 0xE51C;
        *(vu16 *)0x0400012A = syncToken;
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC1EEEF;
    }
}
