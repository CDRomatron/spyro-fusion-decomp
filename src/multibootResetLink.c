struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; };
extern struct Queue gMultibootLinkSendQueue;
extern struct Queue *gMultibootLinkReceiveQueues[4];
extern u8 gMultibootLinkIsParent;
extern s32 D_030015F8, gMultibootLinkLocalPlayerId, gMultibootLinkPlayerCount, gMultibootLinkTransferCount, gMultibootLinkState, gMultibootLinkStateTimer, gMultibootLinkHighestPlayerId;
extern u16 gMultibootLinkGameId;
extern u8 D_03001630[];
void multibootSetInterruptHandler(s32, s32);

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
 * Resets the multiboot serial link state: disables link/serial IRQs, clears hardware registers, resets
 * connection bookkeeping, and seeds the send queue with the initial game ID packets.
 */
void multibootResetLink(void)
{
    s32 i;

    DisableIrq(0x40);
    multibootSetInterruptHandler(6, 0);
    DisableIrq(0x80);
    multibootSetInterruptHandler(7, 0);
    *(vu32 *)0x0400010C = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
    gMultibootLinkIsParent = 0;
    gMultibootLinkLocalPlayerId = -1;
    gMultibootLinkPlayerCount = 0;
    gMultibootLinkTransferCount = -1;
    D_030015F8 = 0;
    gMultibootLinkGameId = MakeId(D_03001630, 0x1F);
    gMultibootLinkState = 0;
    gMultibootLinkStateTimer = 0;
    gMultibootLinkHighestPlayerId = 0;
    ClearQueue(&gMultibootLinkSendQueue);
    ClearQueue(gMultibootLinkReceiveQueues[0]);
    ClearQueue(gMultibootLinkReceiveQueues[1]);
    ClearQueue(gMultibootLinkReceiveQueues[2]);
    ClearQueue(gMultibootLinkReceiveQueues[3]);
    for (i = 0; i < 8; i++) {
        struct Queue *q = &gMultibootLinkSendQueue;
        q->data[q->tail] = gMultibootLinkGameId;
        q->tail = (q->tail + 1) & (q->cap - 1);
        q->count++;
    }
}
