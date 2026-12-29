struct LinkSlot { u8 pad[0x20]; s32 state; };
extern u8 D_03001630[];
extern u8 gMultibootLinkActive, gMultibootLinkShutdown;
extern LinkQueue *gMultibootLinkReceiveQueues[4];
extern struct LinkSlot gMultibootLinkReceiveBuffers[4];
void *allocateMpObject(s32);
void *sub_08F76148(s32);
void sub_08F78CD8(void *, s32);

static inline LinkQueue *NewQueue(s32 cap)
{
    LinkQueue *q = allocateMpObject(sizeof(LinkQueue));
    q->head = 0;
    q->tail = 0;
    q->count = 0;
    q->capacity = cap;
    q->data = sub_08F76148(cap * 2);
    return q;
}

/**
 * Initializes multiboot link communication: stores the link identifier, resets link state,
 * allocates per-player receive queues and buffers, and configures serial port registers.
 */
void initMultibootLinkCommunication(s32 linkId)
{
    s32 i;

    sub_08F78CD8(D_03001630, linkId);
    gMultibootLinkActive = 0;
    gMultibootLinkShutdown = 0;
    for (i = 0; i < 4; i++) {
        gMultibootLinkReceiveQueues[i] = NewQueue(0x10);
        gMultibootLinkReceiveBuffers[i].state = 0;
    }
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
}
