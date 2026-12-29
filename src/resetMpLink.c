/* identical to resetLink (matched), with its names changed by decompdecomp */
struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; };
extern struct Queue gMpLinkSendQueue;
extern struct Queue *gMpLinkReceiveQueues[4];
extern u8 gMpLinkIsParent;
extern s32 D_03001320, gMpLinkLocalPlayerId, gMpLinkPlayerCount, gMpLinkTransferCount, gMpLinkState, gMpLinkStateTimer, gMpLinkHighestPlayerId;
extern u16 gMpLinkGameId;
extern u8 D_03001358[];
void setMpInterruptHandler(s32, s32);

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
 * Resets the multiplayer link state: disables link and serial IRQs, clears link hardware registers,
 * resets player/transfer state, rebuilds the game ID, clears send and receive queues, and seeds the
 * send queue with the game ID.
 */
void resetMpLink(void)
{
    s32 i;

    DisableIrq(0x40);
    setMpInterruptHandler(6, 0);
    DisableIrq(0x80);
    setMpInterruptHandler(7, 0);
    *(vu32 *)0x0400010C = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
    gMpLinkIsParent = 0;
    gMpLinkLocalPlayerId = -1;
    gMpLinkPlayerCount = 0;
    gMpLinkTransferCount = -1;
    D_03001320 = 0;
    gMpLinkGameId = MakeId(D_03001358, 0x1F);
    gMpLinkState = 0;
    gMpLinkStateTimer = 0;
    gMpLinkHighestPlayerId = 0;
    ClearQueue(&gMpLinkSendQueue);
    ClearQueue(gMpLinkReceiveQueues[0]);
    ClearQueue(gMpLinkReceiveQueues[1]);
    ClearQueue(gMpLinkReceiveQueues[2]);
    ClearQueue(gMpLinkReceiveQueues[3]);
    for (i = 0; i < 8; i++) {
        struct Queue *q = &gMpLinkSendQueue;
        q->data[q->tail] = gMpLinkGameId;
        q->tail = (q->tail + 1) & (q->cap - 1);
        q->count++;
    }
}
