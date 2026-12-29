struct Queue { void *data; s32 a, b, c; s32 cap; };
struct Slot { u8 pad[0x20]; s32 v; };
extern u8 D_03001630[];
extern u8 D_03001604, D_03001605;
extern struct Queue *gMultibootLinkReceiveQueues[4];
extern struct Slot gMultibootLinkReceiveBuffers[4];
void *allocateMpObject(s32);
void *sub_08F76148(s32);
void sub_08F78CD8(void *, s32);

static inline struct Queue *NewQueue(s32 cap)
{
    struct Queue *q = allocateMpObject(sizeof(struct Queue));
    q->a = 0;
    q->b = 0;
    q->c = 0;
    q->cap = cap;
    q->data = sub_08F76148(cap * 2);
    return q;
}

void sub_08F6CE0C(s32 arg)
{
    s32 i;

    sub_08F78CD8(D_03001630, arg);
    D_03001604 = 0;
    D_03001605 = 0;
    for (i = 0; i < 4; i++) {
        gMultibootLinkReceiveQueues[i] = NewQueue(0x10);
        gMultibootLinkReceiveBuffers[i].v = 0;
    }
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
}
