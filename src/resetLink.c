struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; };
extern struct Queue gLinkSendQueue;
extern struct Queue *gLinkReceiveQueues[4];
extern u8 gLinkIsMaster;
extern s32 D_0200A0E0, gLinkLocalPlayerId, gLinkPlayerCount, gLinkTransferCount, gLinkState, gLinkStateTimer, gLinkHighestPlayerId;
extern u16 gLinkGameId;
extern u8 D_0200A118[];
void setInterruptHandler(s32, s32);

static inline void ClearQueue(struct Queue *q)
{
    q->head = 0;
    q->tail = 0;
    q->count = 0;
}

static inline void DisableIrq(u16 mask)
{
    u16 ime = *(vu16 *)0x04000208;
    u16 ie;
    *(vu16 *)0x04000208 = 0;
    ie = *(vu16 *)0x04000200;
    *(vu16 *)0x04000200 = ie & ~mask;
    *(vu16 *)0x04000208 = ime;
}

static inline u16 MakeId(u8 *s, s32 m)
{
    return ((s[1] - 'A') & m) | (((s[2] - 'A') & m) << 5) | (((s[3] - 'A') & m) << 10);
}

/**
 * Resets the serial link state: disables link/serial IRQs, clears hardware registers, resets
 * connection bookkeeping, and seeds the send queue with the initial game ID packets.
 */
void resetLink(void)
{
    s32 i;

    DisableIrq(0x40);
    setInterruptHandler(6, 0);
    DisableIrq(0x80);
    setInterruptHandler(7, 0);
    *(vu32 *)0x0400010C = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
    gLinkIsMaster = 0;
    gLinkLocalPlayerId = -1;
    gLinkPlayerCount = 0;
    gLinkTransferCount = -1;
    D_0200A0E0 = 0;
    gLinkGameId = MakeId(D_0200A118, 0x1F);
    gLinkState = 0;
    gLinkStateTimer = 0;
    gLinkHighestPlayerId = 0;
    ClearQueue(&gLinkSendQueue);
    ClearQueue(gLinkReceiveQueues[0]);
    ClearQueue(gLinkReceiveQueues[1]);
    ClearQueue(gLinkReceiveQueues[2]);
    ClearQueue(gLinkReceiveQueues[3]);
    for (i = 0; i < 8; i++) {
        struct Queue *q = &gLinkSendQueue;
        q->data[q->tail] = gLinkGameId;
        q->tail = (q->tail + 1) & (q->cap - 1);
        q->count++;
    }
}
