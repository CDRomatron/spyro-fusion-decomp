struct LinkSlot { u8 pad[0x20]; s32 state; };
extern u8 D_03001358[];
extern u8 D_0300132C, D_0300132D;
extern LinkQueue *gMpLinkReceiveQueues[4];
extern struct LinkSlot gMpLinkReceiveBuffers[4];
void *mpAllocateObject(s32);
void *sub_08F98190(s32);
void sub_08F9AD24(void *, s32);

static inline LinkQueue *NewQueue(s32 cap)
{
    LinkQueue *q = mpAllocateObject(sizeof(LinkQueue));
    q->head = 0;
    q->tail = 0;
    q->count = 0;
    q->capacity = cap;
    q->data = sub_08F98190(cap * 2);
    return q;
}

/**
 * Initializes multiplayer link communication: stores the link identifier, resets link state,
 * allocates per-player receive queues and buffers, and configures serial port registers.
 */
void initMpLinkCommunication(s32 linkId)
{
    s32 i;

    sub_08F9AD24(D_03001358, linkId);
    D_0300132C = 0;
    D_0300132D = 0;
    for (i = 0; i < 4; i++) {
        gMpLinkReceiveQueues[i] = NewQueue(0x10);
        gMpLinkReceiveBuffers[i].state = 0;
    }
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
}
