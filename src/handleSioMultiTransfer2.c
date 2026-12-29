/* identical to handleSioMultiTransfer (matched), with its names changed by decompdecomp */
extern vs32 gSioMulti2TimerReload;
extern vs32 gSioMulti2IsMaster;
extern vs32 gSioMulti2PeerCount;
extern u16 *volatile gSioMulti2RecvBuf;
extern vs32 gSioMulti2RecvBufSize;
extern vs32 gSioMulti2SyncCount;
extern vs32 gSioMulti2RecvOffset;
extern vs32 gSioMulti2Error;

/**
 * Handles a GBA SIO multiplayer serial interrupt step for the second link context. On the slave side
 * it checks for peer errors, tracks sync tokens, and reloads the transfer timer; on the master side it
 * advances the sync handshake, stores received data into the buffer, and sends the next sync token.
 */
void handleSioMultiTransfer2(void) {
    u16 recvData;
    s32 peer;
    vu16 *recvReg;
    if ((*(vu16 *)0x04000128 >> 6) & 1)
        gSioMulti2Error = 1;
    recvData = *(vu16 *)0x04000120;
    if (gSioMulti2IsMaster == 0) {
        if (gSioMulti2RecvOffset > 0) {
            peer = 1;
            if (peer < gSioMulti2PeerCount) {
                vs32 *errorFlag = &gSioMulti2Error;
                recvReg = (vu16 *)0x04000122;
                do {
                    if (*recvReg == 0xFFFF)
                        *errorFlag = 1;
                    recvReg++;
                    peer++;
                } while (peer < gSioMulti2PeerCount);
            }
        }
        if (recvData == 0xE51C)
            gSioMulti2SyncCount--;
        {
            s32 timerReload = gSioMulti2TimerReload;
            *(vu32 *)0x0400010C = 0;
            *(vu32 *)0x0400010C = (0x10000 - timerReload) | 0xC10000;
        }
    } else {
        s32 syncToken;
        if (gSioMulti2SyncCount > 0) {
            if (recvData == 0xE51C)
                gSioMulti2SyncCount++;
            else if (gSioMulti2SyncCount > 0x20)
                gSioMulti2SyncCount = 0;
        }
        if (gSioMulti2SyncCount == 0 && gSioMulti2RecvOffset < gSioMulti2RecvBufSize) {
            gSioMulti2RecvBuf[(u32)gSioMulti2RecvOffset >> 1] = recvData;
            gSioMulti2RecvOffset += 2;
        }
        syncToken = 0xE51C;
        *(vu16 *)0x0400012A = syncToken;
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC1EEEF;
    }
}
