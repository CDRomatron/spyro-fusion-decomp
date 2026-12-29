struct LinkSlot { u8 pad[0x20]; s32 state; };
extern u8 D_0200A118[];
extern u8 D_0200A0EC, D_0200A0ED;
extern LinkQueue *gLinkReceiveQueues[4];
extern struct LinkSlot gLinkReceiveBuffers[4];
void *allocateObject(s32);
void *sub_08036DAC(s32);
void copyString(void *, s32);

static inline LinkQueue *NewQueue(s32 cap)
{
    LinkQueue *q = allocateObject(sizeof(LinkQueue));
    q->head = 0;
    q->tail = 0;
    q->count = 0;
    q->capacity = cap;
    q->data = sub_08036DAC(cap * 2);
    return q;
}

/**
 * Initializes link communication: stores the game/link identifier, resets link state,
 * allocates per-player receive queues and buffers, and configures serial port registers.
 */
void initLinkCommunication(s32 linkId)
{
    s32 i;

    copyString(D_0200A118, linkId);
    D_0200A0EC = 0;
    D_0200A0ED = 0;
    for (i = 0; i < 4; i++) {
        gLinkReceiveQueues[i] = NewQueue(0x10);
        gLinkReceiveBuffers[i].state = 0;
    }
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
}
